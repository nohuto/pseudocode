/*
 * XREFs of ??$GetAsBoolean@PBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QBEJPBGPA_N@Z @ 0x103226FF
 * Callers:
 *     ?GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z @ 0x10323AEA (-GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetAsBoolean@CPropVariant@@QBEJPA_N@Z @ 0x1020DE94 (-GetAsBoolean@CPropVariant@@QBEJPA_N@Z.c)
 *     ??$GetFailIfEmpty@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIANT@@@Z @ 0x103227AD (--$GetFailIfEmpty@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIAN.c)
 */

HRESULT __stdcall wil::PropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolean<unsigned short const *>(
        int a1,
        bool *a2)
{
  HRESULT FailIf; // esi
  PROPVARIANT pvar; // [esp+10h] [ebp-1Ch] BYREF
  int v5; // [esp+28h] [ebp-4h]

  pvar.vt = 0;
  *a2 = 0;
  v5 = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(a1, &pvar);
  if ( FailIf >= 0 )
    FailIf = CPropVariant::GetAsBoolean(&pvar, a2);
  v5 = -1;
  PropVariantClear(&pvar);
  return FailIf;
}
