/*
 * XREFs of ?IsFormatted@CMtPtRemote@@UAEHXZ @ 0x69C52380
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAttributes@CMtPtRemote@@UAEKXZ @ 0x69C51F90 (-GetAttributes@CMtPtRemote@@UAEKXZ.c)
 */

BOOL __thiscall CMtPtRemote::IsFormatted(CMtPtRemote *this)
{
  return CMtPtRemote::GetAttributes(this) != -1;
}
