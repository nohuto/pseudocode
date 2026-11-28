/*
 * XREFs of ??$GetUInt32@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAK@Z @ 0x103DDBD6
 * Callers:
 *     ?DeserializeQuickLink@@YGJPAXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x103DDC25 (-DeserializeQuickLink@@YGJPAXPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIANT@@@Z @ 0x103227AD (--$GetFailIfEmpty@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAUtagPROPVARIAN.c)
 */

int __thiscall CPropertyStoreHelperBase<INamedPropertyStore>::GetUInt32<unsigned short const *>(
        _DWORD *this,
        int a2,
        LONG *a3)
{
  int FailIf; // esi
  PROPVARIANT pvar; // [esp+8h] [ebp-10h] BYREF

  pvar.vt = 0;
  *a3 = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
             this,
             (int)L"activationCount",
             &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 19 )
      *a3 = pvar.lVal;
    else
      FailIf = -2147352571;
  }
  PropVariantClear(&pvar);
  return FailIf;
}
