/*
 * XREFs of ?RefreshUsageData@CExtensionListItem@@UAGJXZ @ 0x103DC260
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x102E4755 (-Set@PropertyStoreHelper@wil@@QBEJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AAEJPAN@Z @ 0x103DCB05 (-_GetMFURank@CExtensionListItem@@AAEJPAN@Z.c)
 */

int __stdcall CExtensionListItem::RefreshUsageData(CExtensionListItem *this)
{
  int result; // eax
  DOUBLE v2; // [esp+8h] [ebp-18h] BYREF
  struct tagPROPVARIANT v3; // [esp+10h] [ebp-10h] BYREF

  if ( !*((_DWORD *)this + 6) )
    return -2147467259;
  result = CExtensionListItem::_GetMFURank((CExtensionListItem *)((char *)this - 4), &v2);
  if ( result >= 0 )
  {
    v3.vt = 5;
    v3.dblVal = v2;
    return wil::PropertyStoreHelper::Set((CExtensionListItem *)((char *)this + 24), &PKEY_AppContract_Relevance, &v3);
  }
  return result;
}
