/*
 * XREFs of ?_GetSubPidlForNamespace@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAPAU2@@Z @ 0x69B671FE
 * Callers:
 *     ?BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B625B0 (-BindToObject@CMergedFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z @ 0x69B67130 (-_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z.c)
 */

int __thiscall CMergedFolder::_GetSubPidlForNamespace(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _ITEMID_CHILD **a4)
{
  CMergedFolder *v4; // eax
  int v5; // esi
  unsigned int i; // edi
  unsigned int v9; // [esp+10h] [ebp-8h] BYREF
  LPVOID pv; // [esp+14h] [ebp-4h] BYREF

  v4 = this;
  v5 = -2147024809;
  *a4 = 0;
  for ( i = 0; CMergedFolder::_GetSubPidl(v4, a2, i, &v9, 0, (struct _ITEMID_CHILD **)&pv, 0) >= 0; ++i )
  {
    if ( v9 == a3 )
    {
      v5 = 0;
      *a4 = (struct _ITEMID_CHILD *)pv;
      return v5;
    }
    CoTaskMemFree(pv);
    v4 = this;
  }
  return v5;
}
