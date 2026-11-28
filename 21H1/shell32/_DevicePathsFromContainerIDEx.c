/*
 * XREFs of _DevicePathsFromContainerIDEx @ 0x69B51741
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandlerList@@@Z @ 0x69B4DFF0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPBGK1KPAPAUIAutoplayHandle.c)
 *     ?GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPAUIAutoplayHandler@@@Z @ 0x69B4E4A0 (-GetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAPAUIAutoplayHandler@@.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z @ 0x69B4F2C0 (-Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z.c)
 *     ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAUIAutoplayHandler@@@Z @ 0x69B50C80 (-SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAUIAutoplayHandler@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z @ 0x698A7A68 (-Create@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHH@Z.c)
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     _DPA_Search@24 @ 0x698D2890 (_DPA_Search@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 */

HRESULT __thiscall DevicePathsFromContainerIDEx(void *this, HDPA *a2)
{
  HRESULT Objects; // esi
  int v3; // edi
  unsigned int v4; // eax
  int v5; // ecx
  LPWSTR v6; // eax
  UINT v8; // [esp+0h] [ebp-7Ch]
  unsigned int i; // [esp+Ch] [ebp-70h]
  LPWSTR ppwsz; // [esp+10h] [ebp-6Ch] BYREF
  int v12; // [esp+14h] [ebp-68h] BYREF
  unsigned int v13; // [esp+18h] [ebp-64h] BYREF
  char v14; // [esp+1Fh] [ebp-5Dh] BYREF
  int v15; // [esp+20h] [ebp-5Ch] BYREF
  _BYTE v16[20]; // [esp+24h] [ebp-58h] BYREF
  int v17; // [esp+38h] [ebp-44h]
  int v18; // [esp+3Ch] [ebp-40h]
  int v19; // [esp+40h] [ebp-3Ch]
  int v20; // [esp+44h] [ebp-38h]
  void *v21; // [esp+48h] [ebp-34h]
  int v22; // [esp+4Ch] [ebp-30h]
  _BYTE v23[20]; // [esp+50h] [ebp-2Ch] BYREF
  int v24; // [esp+64h] [ebp-18h]
  int v25; // [esp+68h] [ebp-14h]
  int v26; // [esp+6Ch] [ebp-10h]
  int v27; // [esp+70h] [ebp-Ch]
  char *v28; // [esp+74h] [ebp-8h]

  if ( !CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Create(a2, 8) )
  {
    Objects = -2147024882;
LABEL_13:
    CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(a2);
    return Objects;
  }
  v15 = 2;
  qmemcpy(v16, &DEVPKEY_Device_ContainerId, sizeof(v16));
  v17 = 0;
  v18 = 0;
  v21 = this;
  v19 = 13;
  v20 = 16;
  v22 = 2;
  qmemcpy(v23, &DEVPKEY_DeviceInterface_Enabled, sizeof(v23));
  v28 = &v14;
  v3 = 0;
  v14 = -1;
  v24 = 0;
  v25 = 0;
  v26 = 17;
  v27 = 1;
  v13 = 0;
  v12 = 0;
  Objects = DevGetObjects(1, 0, 0, 0, 1, &v15, &v13, &v12);
  if ( Objects < 0 )
    goto LABEL_13;
  v4 = v13;
  for ( i = 0; i < v13; ++i )
  {
    if ( g_pfn_DPA_Search(
           *a2,
           *(void **)(v3 + v12 + 4),
           0,
           (PFNDACOMPARE)DPA_StrCmpICB<unsigned short>,
           0x100000000LL,
           v8) == -1 )
    {
      Objects = SHStrDupW(*(LPCWSTR *)(v3 + v12 + 4), &ppwsz);
      if ( Objects >= 0 )
      {
        Objects = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(a2, ppwsz, v5);
        if ( Objects < 0 )
        {
          v6 = ppwsz;
        }
        else
        {
          v6 = 0;
          ppwsz = 0;
        }
        CoTaskMemFree(v6);
      }
    }
    v3 += 16;
    v4 = v13;
  }
  DevFreeObjects(v4, v12);
  if ( Objects < 0 )
    goto LABEL_13;
  return Objects;
}
