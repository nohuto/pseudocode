/*
 * XREFs of ?MarkItemAsSimple@@YGJPAUIShellItem@@@Z @ 0x10325204
 * Callers:
 *     ?SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PAPAUIBindCtx@@@Z @ 0x10325A55 (-SHCreateOriginalItemBindCtx@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellFolder@@PBU_ITEMID_CHILD@@KW4.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall MarkItemAsSimple(_DWORD **this)
{
  int v1; // edi
  PROPVARIANT pvar; // [esp+8h] [ebp-18h] BYREF
  int v4; // [esp+18h] [ebp-8h] BYREF
  int v5; // [esp+1Ch] [ebp-4h] BYREF

  v1 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**this)(
         **this,
         this,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v4);
  if ( v1 >= 0 )
  {
    v1 = (*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)v4 + 32))(
           *(_DWORD *)(*(_DWORD *)v4 + 32),
           v4,
           4,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v5);
    if ( v1 >= 0 )
    {
      pvar.vt = 11;
      pvar.iVal = -1;
      v1 = (*(int (__thiscall **)(_DWORD, int, int *, PROPVARIANT *))(*(_DWORD *)v5 + 24))(
             *(_DWORD *)(*(_DWORD *)v5 + 24),
             v5,
             PKEY_IsSimpleItem,
             &pvar);
      PropVariantClear(&pvar);
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v1;
}
