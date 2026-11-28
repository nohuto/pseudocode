/*
 * XREFs of ?SetContainerDefaultHandler@CAutoplayDeviceEventHandlerInfo@@UAGJU_GUID@@PAUIAutoplayHandler@@@Z @ 0x69B50C80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ @ 0x698AB42A (-Destroy@-$CDPA_Base@U_ITEMID_CHILD@@VCTContainer_PolicyCoTaskMem@@@@QAEHXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CAutoplayDeviceHandler@@QAE@XZ @ 0x69B4D4E5 (--0CAutoplayDeviceHandler@@QAE@XZ.c)
 *     ?Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z @ 0x69B4F2C0 (-Initialize@CAutoplayDeviceHandler@@UAGJPBG@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UAGKXZ @ 0x69B50990 (-Release@CAutoplayDeviceHandler@@UAGKXZ.c)
 *     _DevicePathsFromContainerIDEx @ 0x69B51741 (_DevicePathsFromContainerIDEx.c)
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51DC1 (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@.c)
 *     ?_SetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG11@Z @ 0x69B535C2 (-_SetDefaultHandler@@YGJW4AUTOPLAY_DEFAULT_TYPE@@PBG11@Z.c)
 */

int __stdcall CAutoplayDeviceEventHandlerInfo::SetContainerDefaultHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID a2,
        struct IAutoplayHandler *a3)
{
  struct IAutoplayHandler *v3; // ebx
  int AutoplayHandlerList; // edi
  int v5; // eax
  HDPA v6; // esi
  int v7; // ecx
  int v8; // eax
  HANDLE ProcessHeap; // eax
  CAutoplayDeviceHandler *v10; // eax
  CAutoplayDeviceHandler *v11; // ebx
  unsigned __int16 *Ptr; // eax
  int v13; // eax
  char *v14; // esi
  void *v16; // ecx
  SIZE_T v17; // [esp-4h] [ebp-64h]
  int v18; // [esp+10h] [ebp-50h]
  int i; // [esp+18h] [ebp-48h]
  HDPA i_4; // [esp+1Ch] [ebp-44h] BYREF
  LPCWCH lpString1; // [esp+20h] [ebp-40h] BYREF
  LPCWCH lpString2; // [esp+24h] [ebp-3Ch] BYREF
  struct _GUID v23; // [esp+28h] [ebp-38h] BYREF
  char v24[4]; // [esp+38h] [ebp-28h] BYREF
  struct _FILETIME v25; // [esp+3Ch] [ebp-24h] BYREF
  unsigned int v26; // [esp+44h] [ebp-1Ch] BYREF
  struct IAutoplayHandlerList *v27; // [esp+48h] [ebp-18h] BYREF
  void *v28[4]; // [esp+4Ch] [ebp-14h] BYREF
  int v29; // [esp+5Ch] [ebp-4h]

  v3 = a3;
  v18 = 0;
  v23 = a2;
  AutoplayHandlerList = -2147020587;
  if ( !SHWindowsPolicy(POLID_NoAutoplayfornonVolume) )
  {
    if ( a3 )
    {
      AutoplayHandlerList = (*(int (__thiscall **)(_DWORD, struct IAutoplayHandler *, LPCWCH *))(*(_DWORD *)a3 + 16))(
                              *(_DWORD *)(*(_DWORD *)a3 + 16),
                              a3,
                              &lpString2);
    }
    else
    {
      lpString2 = 0;
      AutoplayHandlerList = 0;
    }
    if ( AutoplayHandlerList >= 0 )
    {
      i_4 = 0;
      v29 = 0;
      v5 = DevicePathsFromContainerIDEx(&v23, &i_4);
      v6 = i_4;
      AutoplayHandlerList = v5;
      v7 = 0;
      i = 0;
      if ( v5 >= 0 )
      {
        do
        {
          if ( v18 )
            break;
          v8 = v6 ? *(_DWORD *)v6 : 0;
          if ( v7 >= v8 )
            break;
          LODWORD(v17) = 568;
          ProcessHeap = GetProcessHeap();
          v10 = (CAutoplayDeviceHandler *)HeapAlloc(ProcessHeap, 8u, v17);
          if ( !v10 )
          {
            std::bad_alloc::bad_alloc((std::bad_alloc *)v24);
            _CxxThrowException(v16, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
          }
          v11 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v10);
          if ( v11 )
          {
            LODWORD(v17) = i;
            AutoplayHandlerList = 0;
            Ptr = (unsigned __int16 *)g_pfn_DPA_GetPtr(v6, v17);
            if ( CAutoplayDeviceHandler::Initialize(v11, Ptr) >= 0 )
            {
              if ( lpString2 )
              {
                v27 = 0;
                LOBYTE(v29) = 1;
                v25.dwLowDateTime = 0;
                v25.dwHighDateTime = 0;
                AutoplayHandlerList = CAutoplayDeviceHandler::_GetAutoplayHandlerList(
                                        v11,
                                        (unsigned __int16 *)1,
                                        &v25,
                                        &v27);
                if ( AutoplayHandlerList >= 0 )
                {
                  v13 = (*(int (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, unsigned int *))(*(_DWORD *)v27 + 12))(
                          *(_DWORD *)(*(_DWORD *)v27 + 12),
                          v27,
                          &v26);
                  v28[0] = 0;
                  AutoplayHandlerList = v13;
                  if ( v13 >= 0 )
                  {
                    v14 = (char *)v28[0];
                    do
                    {
                      if ( (int)v14 >= (int)v26 )
                        break;
                      v28[0] = 0;
                      LOBYTE(v29) = 2;
                      AutoplayHandlerList = (*(int (__thiscall **)(_DWORD, struct IAutoplayHandlerList *, char *, void **))(*(_DWORD *)v27 + 16))(
                                              *(_DWORD *)(*(_DWORD *)v27 + 16),
                                              v27,
                                              v14,
                                              v28);
                      if ( AutoplayHandlerList >= 0 )
                      {
                        AutoplayHandlerList = (*(int (__thiscall **)(_DWORD, void *, LPCWCH *))(*(_DWORD *)v28[0] + 16))(
                                                *(_DWORD *)(*(_DWORD *)v28[0] + 16),
                                                v28[0],
                                                &lpString1);
                        if ( AutoplayHandlerList >= 0 )
                        {
                          if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
                          {
                            AutoplayHandlerList = _SetDefaultHandler(1, *((_DWORD *)v11 + 2), lpString2, 0);
                            if ( AutoplayHandlerList >= 0 )
                              v18 = 1;
                          }
                          CoTaskMemFree((LPVOID)lpString1);
                        }
                      }
                      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v28);
                      ++v14;
                    }
                    while ( AutoplayHandlerList >= 0 );
                    v6 = i_4;
                  }
                }
                LOBYTE(v29) = 0;
                ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v27);
              }
              else
              {
                AutoplayHandlerList = _SetDefaultHandler(1, *((_DWORD *)v11 + 2), 0, 0);
              }
            }
            CAutoplayDeviceHandler::Release(v11);
          }
          else
          {
            AutoplayHandlerList = -2147024882;
          }
          v7 = ++i;
        }
        while ( AutoplayHandlerList >= 0 );
        v3 = a3;
      }
      CoTaskMemFree((LPVOID)lpString2);
      if ( v6 )
        CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyCoTaskMem>::Destroy(&i_4);
      if ( AutoplayHandlerList >= 0 && v3 && !v18 )
        return -2147023728;
    }
  }
  return AutoplayHandlerList;
}
