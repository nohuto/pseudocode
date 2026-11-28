/*
 * XREFs of ?_HasItemInViewFromSite@@YGHPAUIUnknown@@PAUIShellItemArray@@@Z @ 0x69A9DC4A
 * Callers:
 *     ?_CanPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAHW4WALK_CB_FLAGS@@@Z @ 0x69A9C03F (-_CanPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAHW4WALK_CB_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __usercall _HasItemInViewFromSite@<eax>(int a1@<edx>, IUnknown *a2@<ecx>, int a3@<esi>)
{
  BOOL v3; // edi
  void *ppvOut; // [esp+4h] [ebp-Ch] BYREF
  int v6; // [esp+8h] [ebp-8h] BYREF

  v3 = 1;
  if ( !a1 )
  {
    v3 = 0;
    if ( IUnknown_QueryService(a2, &IID_IFolderView, &_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, int, int *, int))(*(_DWORD *)ppvOut + 28))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 28),
             ppvOut,
             2,
             &v6,
             a3) >= 0 )
        v3 = v6 > 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
    }
  }
  return v3;
}
