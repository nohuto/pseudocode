/*
 * XREFs of wil::details::ScopeExitFn__lambda_0e9b2d5ef787dbe4d99831d7b4a9b84e___::_ScopeExitFn__lambda_0e9b2d5ef787dbe4d99831d7b4a9b84e___ @ 0x69D0CF4A
 * Callers:
 *     ?ReadWorkspaces@DesktopData@@AAEJPAUIStream@@@Z @ 0x69952F1C (-ReadWorkspaces@DesktopData@@AAEJPAUIStream@@@Z.c)
 *     ?LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z @ 0x6997A980 (-LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::ScopeExitFn__lambda_0e9b2d5ef787dbe4d99831d7b4a9b84e___::_ScopeExitFn__lambda_0e9b2d5ef787dbe4d99831d7b4a9b84e___(
        _BYTE *this)
{
  int v1; // eax
  void *v2; // ecx
  HANDLE ProcessHeap; // eax
  void *v4; // [esp-4h] [ebp-4h]

  if ( this[4] )
  {
    v1 = *(_DWORD *)this;
    this[4] = 0;
    v2 = *(void **)(v1 + 36);
    *(_DWORD *)(v1 + 36) = 0;
    if ( v2 )
    {
      v4 = v2;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v4);
    }
  }
}
