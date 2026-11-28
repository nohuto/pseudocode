/*
 * XREFs of ?GetAsBoolean@CPropVariant@@QBEJPA_N@Z @ 0x1020DE94
 * Callers:
 *     ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PA_N@Z @ 0x1020D9BE (--$GetAsBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagproper.c)
 *     ??$GetAsBoolean@PBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QBEJPBGPA_N@Z @ 0x103226FF (--$GetAsBoolean@PBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QBEJPBGPA_N@Z.c)
 *     ??$GetAsBoolean@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PA_N@Z @ 0x1032274F (--$GetAsBoolean@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpro.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CPropVariant::GetAsBoolean(PROPVARIANT *propvarIn, bool *a2)
{
  HRESULT result; // eax
  BOOL pfRet; // [esp+4h] [ebp-4h] BYREF

  pfRet = 0;
  *a2 = 0;
  if ( !propvarIn->vt )
    return -2147023728;
  result = PropVariantToBoolean(propvarIn, &pfRet);
  if ( result >= 0 )
    *a2 = pfRet;
  return result;
}
