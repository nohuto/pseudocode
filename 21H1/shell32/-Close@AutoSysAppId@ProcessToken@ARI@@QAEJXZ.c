/*
 * XREFs of ?Close@AutoSysAppId@ProcessToken@ARI@@QAEJXZ @ 0x69CEAB10
 * Callers:
 *     ?GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z @ 0x69CEB3AD (-GetProcessAppId@CallerIdentity@@YGJPAXPAPAG@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall ARI::ProcessToken::AutoSysAppId::Close(PVOID *this)
{
  if ( *this )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *this);
    *this = 0;
    this[1] = 0;
  }
  return 0;
}
