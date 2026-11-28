/*
 * XREFs of GetFileTimeProperty @ 0x1804A8F88
 * Callers:
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1804A7730 (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetFileTimeProperty(__int64 *a1, __int64 a2, __int64 a3, FILETIME *a4)
{
  __int64 v5; // rax
  HRESULT v6; // ebx
  VARIANT varIn; // [rsp+30h] [rbp-28h] BYREF

  v5 = *a1;
  memset(&varIn, 0, sizeof(varIn));
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, const PROPERTYKEY *, VARIANT *))(v5 + 136))(
         a1,
         a2,
         &PKEY_DateModified,
         &varIn);
  if ( v6 >= 0 )
  {
    v6 = VariantToFileTime(&varIn, 0, a4);
    VariantClear(&varIn);
  }
  return (unsigned int)v6;
}
