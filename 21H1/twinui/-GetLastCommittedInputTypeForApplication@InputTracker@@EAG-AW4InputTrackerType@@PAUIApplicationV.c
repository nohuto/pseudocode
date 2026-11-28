/*
 * XREFs of ?GetLastCommittedInputTypeForApplication@InputTracker@@EAG?AW4InputTrackerType@@PAUIApplicationView@@@Z @ 0x103897F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 */

int __stdcall InputTracker::GetLastCommittedInputTypeForApplication(int a1, int **a2)
{
  if ( SHIsSameObject(a2, *(int ***)(a1 + 20)) )
    return *(_DWORD *)(a1 + 16);
  else
    return 0;
}
