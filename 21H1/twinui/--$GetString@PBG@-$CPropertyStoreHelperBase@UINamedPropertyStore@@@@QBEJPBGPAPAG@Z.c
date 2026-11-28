/*
 * XREFs of ??$GetString@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z @ 0x103DDB2E
 * Callers:
 *     ?DeserializeQuickLink@@YGJPAXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x103DDC25 (-DeserializeQuickLink@@YGJPAXPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ?TryStealString@CPropVariant@@QAE_NPAPAG@Z @ 0x100D4AA0 (-TryStealString@CPropVariant@@QAE_NPAPAG@Z.c)
 *     ??$GetFailIfEmpty@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIANT@@@Z @ 0x103227AD (--$GetFailIfEmpty@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIAN.c)
 */

int __thiscall CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
        _DWORD *this,
        int a2,
        unsigned __int16 **a3)
{
  int FailIf; // esi
  PROPVARIANT pvar; // [esp+8h] [ebp-10h] BYREF

  pvar.vt = 0;
  *a3 = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(this, a2, &pvar);
  if ( FailIf >= 0 && !CPropVariant::TryStealString((CPropVariant *)&pvar, a3) )
    FailIf = -2147352571;
  PropVariantClear(&pvar);
  return FailIf;
}
