/*
 * XREFs of ?MarkItemAsSimple@@YGJPAUIShellItem@@@Z @ 0x6998327A
 * Callers:
 *     ?SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PAPAUIBindCtx@@@Z @ 0x699833A1 (-SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall MarkItemAsSimple(_DWORD **this)
{
  int v1; // edi
  void *v3; // [esp+8h] [ebp-20h] BYREF
  void *v4; // [esp+Ch] [ebp-1Ch] BYREF
  PROPVARIANT pvar; // [esp+10h] [ebp-18h] BYREF

  v1 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this)(
         **this,
         this,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v3);
  if ( v1 >= 0 )
  {
    v1 = (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **))(*(_DWORD *)v3 + 32))(
           *(_DWORD *)(*(_DWORD *)v3 + 32),
           v3,
           4,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v4);
    if ( v1 >= 0 )
    {
      pvar.vt = 11;
      pvar.iVal = -1;
      v1 = (*(int (__thiscall **)(_DWORD, void *, int *, PROPVARIANT *))(*(_DWORD *)v4 + 24))(
             *(_DWORD *)(*(_DWORD *)v4 + 24),
             v4,
             PKEY_IsSimpleItem,
             &pvar);
      PropVariantClear(&pvar);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v1;
}
