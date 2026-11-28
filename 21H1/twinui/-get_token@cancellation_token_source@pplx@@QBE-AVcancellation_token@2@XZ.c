/*
 * XREFs of ?get_token@cancellation_token_source@pplx@@QBE?AVcancellation_token@2@XZ @ 0x1013C081
 * Callers:
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x10253ED8 (-ShowExperienceView@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int *__thiscall pplx::cancellation_token_source::get_token(int *this, int *a2)
{
  int *result; // eax
  int v3; // edx

  result = a2;
  v3 = *this;
  *a2 = *this;
  if ( v3 == 2 )
  {
    v3 = 0;
    *a2 = 0;
  }
  if ( v3 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 4), 1u);
  return result;
}
