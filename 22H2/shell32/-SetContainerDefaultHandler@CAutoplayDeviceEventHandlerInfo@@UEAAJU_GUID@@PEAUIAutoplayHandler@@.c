/*
 * XREFs of ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAUIAutoplayHandler@@@Z @ 0x18036BC50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800EF9C4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x180367514 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z @ 0x180369AA0 (-Initialize@CAutoplayDeviceHandler@@UEAAJPEBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x18036B860 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     _DevicePathsFromContainerIDEx @ 0x18036CA90 (_DevicePathsFromContainerIDEx.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18036D2AC (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x18036EFF0 (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAutoplayDeviceEventHandlerInfo::SetContainerDefaultHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        struct IAutoplayHandler *a3)
{
  int v5; // r13d
  int AutoplayHandlerList; // edi
  __int64 v7; // rdx
  int v8; // r15d
  HDPA i; // rbx
  int v10; // eax
  CAutoplayDeviceHandler *v11; // rax
  CAutoplayDeviceHandler *v12; // rsi
  char *Ptr; // rax
  unsigned int j; // r14d
  HDPA hdpa; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-30h] BYREF
  struct _FILETIME v19; // [rsp+48h] [rbp-28h] BYREF
  struct IAutoplayHandlerList *ppv; // [rsp+50h] [rbp-20h] BYREF
  int v21; // [rsp+58h] [rbp-18h] BYREF

  v5 = 0;
  AutoplayHandlerList = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    if ( a3 )
    {
      AutoplayHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPCWCH *))(*(_QWORD *)a3 + 32LL))(
                              a3,
                              &lpString2);
    }
    else
    {
      lpString2 = 0LL;
      AutoplayHandlerList = 0;
    }
    if ( AutoplayHandlerList >= 0 )
    {
      hdpa = 0LL;
      AutoplayHandlerList = DevicePathsFromContainerIDEx(a2, v7, &hdpa);
      v8 = 0;
      for ( i = hdpa; AutoplayHandlerList >= 0; ++v8 )
      {
        if ( v5 )
          break;
        v10 = i ? *(_DWORD *)i : 0;
        if ( v8 >= v10 )
          break;
        v11 = (CAutoplayDeviceHandler *)operator new(0x260uLL);
        v19 = (struct _FILETIME)v11;
        v12 = v11 ? CAutoplayDeviceHandler::CAutoplayDeviceHandler(v11) : 0LL;
        if ( v12 )
        {
          AutoplayHandlerList = 0;
          Ptr = (char *)g_pfn_DPA_GetPtr(i, v8);
          if ( (int)CAutoplayDeviceHandler::Initialize(v12, Ptr) >= 0 )
          {
            if ( lpString2 )
            {
              ppv = 0LL;
              v19 = 0LL;
              AutoplayHandlerList = CAutoplayDeviceHandler::_GetAutoplayHandlerList(v12, 1, &v19, &ppv);
              if ( AutoplayHandlerList >= 0 )
              {
                AutoplayHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)ppv + 24LL))(
                                        ppv,
                                        &v21);
                for ( j = 0; AutoplayHandlerList >= 0; ++j )
                {
                  if ( (int)j >= v21 )
                    break;
                  v19 = 0LL;
                  AutoplayHandlerList = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct _FILETIME *))(*(_QWORD *)ppv + 32LL))(
                                          ppv,
                                          j,
                                          &v19);
                  if ( AutoplayHandlerList >= 0 )
                  {
                    AutoplayHandlerList = (*(__int64 (__fastcall **)(struct _FILETIME, LPCWCH *))(**(_QWORD **)&v19
                                                                                                + 32LL))(
                                            v19,
                                            &lpString1);
                    if ( AutoplayHandlerList >= 0 )
                    {
                      if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                      {
                        AutoplayHandlerList = _SetDefaultHandler(1LL, *((_QWORD *)v12 + 2), lpString2, 0LL);
                        if ( AutoplayHandlerList >= 0 )
                          v5 = 1;
                      }
                      CoTaskMemFree((LPVOID)lpString1);
                    }
                  }
                  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v19);
                }
              }
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
            }
            else
            {
              AutoplayHandlerList = _SetDefaultHandler(1LL, *((_QWORD *)v12 + 2), 0LL, 0LL);
            }
          }
          CAutoplayDeviceHandler::Release(v12);
        }
        else
        {
          AutoplayHandlerList = -2147024882;
        }
      }
      CoTaskMemFree((LPVOID)lpString2);
      if ( i )
        CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&hdpa);
      if ( AutoplayHandlerList >= 0 && a3 && !v5 )
        return (unsigned int)-2147023728;
    }
  }
  return (unsigned int)AutoplayHandlerList;
}
