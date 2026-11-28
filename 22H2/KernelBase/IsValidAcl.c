/*
 * XREFs of IsValidAcl @ 0x18006E380
 * Callers:
 *     GetAppContainerAce @ 0x18006E250 (GetAppContainerAce.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IsValidAcl(PACL pAcl)
{
  if ( RtlValidAcl(pAcl) )
    return 1;
  RtlSetLastWin32Error(0x538u);
  return 0;
}
