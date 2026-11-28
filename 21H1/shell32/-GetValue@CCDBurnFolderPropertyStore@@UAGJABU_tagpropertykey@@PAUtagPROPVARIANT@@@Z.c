/*
 * XREFs of ?GetValue@CCDBurnFolderPropertyStore@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B5E770
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDetailsEx@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69B63580 (-GetDetailsEx@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 */

HRESULT __stdcall CCDBurnFolderPropertyStore::GetValue(
        CMergedFolder **this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  HRESULT Details; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-30h]
  const struct _GUID *v6; // [esp+4h] [ebp-2Ch]
  VARIANT pVar; // [esp+18h] [ebp-18h] BYREF

  Details = 0;
  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  if ( a2->pid == PKEY_WhichFolder.pid )
  {
    if ( IsEqualGUID(v5, v6) )
    {
      memset(&pVar, 0, sizeof(pVar));
      Details = CMergedFolder::GetDetailsEx(this[3], this[4], a2, &pVar);
      if ( Details >= 0 )
      {
        Details = VariantToPropVariant(&pVar, a3);
        VariantClear(&pVar);
      }
    }
  }
  return Details;
}
