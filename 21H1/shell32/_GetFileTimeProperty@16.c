/*
 * XREFs of _GetFileTimeProperty@16 @ 0x69C4603A
 * Callers:
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@KPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C44D6D (-_AddItemToExtractionArray@CFolderThumbnail@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@KPAV-$CDPA@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall GetFileTimeProperty(void *a1, unsigned int a2, int a3, FILETIME *pftOut)
{
  HRESULT v4; // esi
  VARIANT varIn; // [esp+10h] [ebp-18h] BYREF

  memset(&varIn, 0, sizeof(varIn));
  v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, const PROPERTYKEY *, VARIANT *))(*(_DWORD *)a1 + 68))(
         *(_DWORD *)(*(_DWORD *)a1 + 68),
         a1,
         a2,
         &PKEY_DateModified,
         &varIn);
  if ( v4 >= 0 )
  {
    v4 = VariantToFileTime(&varIn, 0, pftOut);
    VariantClear(&varIn);
  }
  return v4;
}
