/*
 * XREFs of ?ShowingEdpBlockedInterrupt@CConflictInterrupt@@ABE_NXZ @ 0x69BD3710
 * Callers:
 *     ?GetDescription@CConflictInterrupt@@UAGJPAPAG@Z @ 0x69BD2180 (-GetDescription@CConflictInterrupt@@UAGJPAPAG@Z.c)
 *     ?GetResolutionDescription@CConflictInterrupt@@UAGJW4RESOLUTION_TYPE@@PAPAG1@Z @ 0x69BD2470 (-GetResolutionDescription@CConflictInterrupt@@UAGJW4RESOLUTION_TYPE@@PAPAG1@Z.c)
 *     ?GetTitle@CConflictInterrupt@@UAGJPAPAG@Z @ 0x69BD2830 (-GetTitle@CConflictInterrupt@@UAGJPAPAG@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CConflictInterrupt::ShowingEdpBlockedInterrupt(CConflictInterrupt *this)
{
  return (*((_DWORD *)this + 4) & 0xC00) == 1024;
}
