/*
 * XREFs of MapIDListToIconILIndex @ 0x18023BFE0
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x18030D12C (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_PrefetchIcon@CImagePrefetchWorkItem@@AEAAJPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x18030E124 (-_PrefetchIcon@CImagePrefetchWorkItem@@AEAAJPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 * Callees:
 *     SHGetIconIndexFromPIDL @ 0x180041A5C (SHGetIconIndexFromPIDL.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MapIDListToIconILIndex(IShellFolder *a1, const ITEMIDLIST *a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+38h] [rbp-40h] BYREF

  ((void (__fastcall *)(IShellFolder *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
    a1,
    &GUID_000214e5_0000_0000_c000_000000000046,
    &v10);
  v8 = SHGetIconIndexFromPIDL(a1, v10, a2, a3, &v11);
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147483638 )
    *a4 = v11;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return v8;
}
