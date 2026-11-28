/*
 * XREFs of ?GetTopViewAwareItemFromView@@YGJPAUIFolderView@@PAPAUITopViewAwareItem@@@Z @ 0x69AE1DB4
 * Callers:
 *     ?GetViewAndTopViewKey@@YGJPAUIUnknown@@PAPAUIShellView@@PAUTOPVIEWKEY@@@Z @ 0x69AE1E2D (-GetViewAndTopViewKey@@YGJPAUIUnknown@@PAPAUIShellView@@PAUTOPVIEWKEY@@@Z.c)
 *     ?Invoke@CTopViewSubCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69AE1F00 (-Invoke@CTopViewSubCommand@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ @ 0x69AE326D (-_EnsureTopViewInfo@CTopViewCommand@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetTopViewAwareItemFromView(int a1, _DWORD *a2)
{
  int v3; // edi
  void *v5; // [esp+Ch] [ebp-8h] BYREF

  *a2 = 0;
  v3 = (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         a1,
         &_GUID_000214e6_0000_0000_c000_000000000046,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, _DWORD *))(*(_DWORD *)v5 + 32))(
           *(_DWORD *)(*(_DWORD *)v5 + 32),
           v5,
           0,
           &_GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v3;
}
