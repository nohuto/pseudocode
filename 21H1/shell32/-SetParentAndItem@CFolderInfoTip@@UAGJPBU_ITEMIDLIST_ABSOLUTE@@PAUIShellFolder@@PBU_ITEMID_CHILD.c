/*
 * XREFs of ?SetParentAndItem@CFolderInfoTip@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69BA8C80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CFolderInfoTip::SetParentAndItem(
        CFolderInfoTip *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IShellFolder *a3,
        const struct _ITEMID_CHILD *a4)
{
  _DWORD **v4; // ecx
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  v4 = (_DWORD **)*((_DWORD *)this + 4);
  if ( v4
    && ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v4)(
         **v4,
         v4,
         &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v6) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, const struct _ITEMIDLIST_ABSOLUTE *, struct IShellFolder *, const struct _ITEMID_CHILD *))(*(_DWORD *)v6 + 12))(
      *(_DWORD *)(*(_DWORD *)v6 + 12),
      v6,
      a2,
      a3,
      a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return 0;
}
