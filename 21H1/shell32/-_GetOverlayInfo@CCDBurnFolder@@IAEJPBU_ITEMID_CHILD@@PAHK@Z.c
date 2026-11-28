/*
 * XREFs of ?_GetOverlayInfo@CCDBurnFolder@@IAEJPBU_ITEMID_CHILD@@PAHK@Z @ 0x69B5EF88
 * Callers:
 *     ?GetOverlayIconIndex@CCDBurnFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69B5E5B0 (-GetOverlayIconIndex@CCDBurnFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z.c)
 *     ?GetOverlayIndex@CCDBurnFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z @ 0x69B5E5D0 (-GetOverlayIndex@CCDBurnFolder@@UAGJPBU_ITEMID_CHILD@@PAH@Z.c)
 * Callees:
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     ?_IsOverWrite@CCDBurnFolder@@IAEHPBU_ITEMID_CHILD@@@Z @ 0x69B5F03B (-_IsOverWrite@CCDBurnFolder@@IAEHPBU_ITEMID_CHILD@@@Z.c)
 *     ?GetNamespaceOverlayIndex@CMergedFldrNamespace@@QAEHPBU_ITEMID_CHILD@@@Z @ 0x69B63B22 (-GetNamespaceOverlayIndex@CMergedFldrNamespace@@QAEHPBU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IAEXXZ @ 0x69B66679 (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IAEXXZ.c)
 *     ?_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z @ 0x69B67130 (-_GetSubPidl@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@IPAIPAGPAPAU2@PAPAVCMergedFldrNamespace@@@Z.c)
 */

int __thiscall CCDBurnFolder::_GetOverlayInfo(
        CCDBurnFolder *this,
        const struct _ITEMID_CHILD *a2,
        int *a3,
        unsigned int a4)
{
  int NamespaceOverlayIndex; // esi
  int v6; // eax
  CMergedFldrNamespace *v7; // edi
  char *v8; // ebx
  CMergedFldrNamespace *v10; // [esp+Ch] [ebp-8h] BYREF
  LPVOID pv; // [esp+10h] [ebp-4h] BYREF

  NamespaceOverlayIndex = -1;
  if ( CMergedFolder::_GetSubPidl(this, a2, 0, 0, 0, (struct _ITEMID_CHILD **)&pv, &v10) < 0 )
    return -2147024882;
  v6 = CCDBurnFolder::_IsOverWrite(this, a2);
  v7 = v10;
  if ( !v6
    || (CMergedFldrNamespace::_EnsureReadPropertyBag(v10),
        NamespaceOverlayIndex = *((_DWORD *)v7 + 273),
        NamespaceOverlayIndex == -1) )
  {
    v8 = a2 ? ILCloneCB(*(unsigned __int16 *)a2, a2, NamespaceOverlayIndex) : 0;
    if ( v8 )
    {
      CMergedFldrNamespace::_EnsureReadPropertyBag(v7);
      NamespaceOverlayIndex = *((_DWORD *)v7 + 272);
      if ( NamespaceOverlayIndex == -1 )
        NamespaceOverlayIndex = CMergedFldrNamespace::GetNamespaceOverlayIndex(v7, (const struct _ITEMID_CHILD *)pv);
      CoTaskMemFree(v8);
    }
  }
  CoTaskMemFree(pv);
  if ( NamespaceOverlayIndex == -1 )
    return -2147024882;
  if ( a4 != 1 )
    NamespaceOverlayIndex <<= 8;
  *a3 = NamespaceOverlayIndex;
  return 0;
}
