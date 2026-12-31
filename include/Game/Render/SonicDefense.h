#ifndef GAME_RENDER_SONIC_DEFENSE_H
#define GAME_RENDER_SONIC_DEFENSE_H

class cFielder;

// Independent four-target challenge. Update returns -1 while active, then
// the number of crystals caught. End must also be called on cancellation.
void BeginSonicDefense(cFielder* attacker);
int UpdateSonicDefense(float dt);
void EndSonicDefense();
void RenderSonicDefense();

#endif
