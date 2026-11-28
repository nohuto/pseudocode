/*
 * XREFs of ?_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z @ 0x100CE620
 * Callers:
 *     ?_ReconcileMonitors@CImmersiveMonitorManager@@AAEXXZ @ 0x100CE433 (-_ReconcileMonitors@CImmersiveMonitorManager@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A37A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRL.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?GetOrientationPreferences@@YG?AUORIENTATION_PREFERENCES@@PBG@Z @ 0x100AB970 (-GetOrientationPreferences@@YG-AUORIENTATION_PREFERENCES@@PBG@Z.c)
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x100ADB44 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z @ 0x100BE900 (-SetSite@CWRLObjectWithGITSite@@UAGJPAUIUnknown@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _DPA_EnumCallback@12 @ 0x100CE9D0 (_DPA_EnumCallback@12.c)
 *     ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@@Z @ 0x100CEC09 (-_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@@Z.c)
 *     ?ReconcileMonitorConnection@ImmersiveMonitorInfo@@QAEX_N0QBUtagRECT@@K@Z @ 0x100CECA9 (-ReconcileMonitorConnection@ImmersiveMonitorInfo@@QAEX_N0QBUtagRECT@@K@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?CreatePerMonitorComponents@CImmersiveMonitor@@EAGJ_N@Z @ 0x101003B0 (-CreatePerMonitorComponents@CImmersiveMonitor@@EAGJ_N@Z.c)
 *     ??0ImmersiveMonitorInfo@@QAE@PBGK_NQBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x10112209 (--0ImmersiveMonitorInfo@@QAE@PBGK_NQBUtagRECT@@K1W4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IAEKXZ @ 0x10117854 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$Make@VCImmersiveMonitor@@AAPAUImmersiveMonitorInfo@@AAKPAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCImmersiveMonitor@@@12@AAPAUImmersiveMonitorInfo@@AAK$$QAPAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x10122A56 (--$Make@VCImmersiveMonitor@@AAPAUImmersiveMonitorInfo@@AAKPAV-$CCoSimpleArray@UPENDING_DISPLAY_C.c)
 *     ?AppendPtr@?$CDPA_Base@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QAEJPAUImmersiveMonitorInfo@@PAH@Z @ 0x10124A8B (-AppendPtr@-$CDPA_Base@UImmersiveMonitorInfo@@V-$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x10127A0F (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x10127B08 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

void __thiscall CImmersiveMonitorManager::_ReconcileMonitor(
        CImmersiveMonitorManager *this,
        const struct _DISPLAY_DEVICEW *const a2,
        unsigned __int16 *a3,
        bool a4)
{
  CImmersiveMonitorManager *v4; // ebx
  ImmersiveMonitorInfo *v5; // esi
  bool v6; // al
  bool v7; // zf
  int **v8; // edi
  char v9; // bl
  WCHAR *v10; // edi
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  void *v14; // edi
  void *v15; // eax
  int v16; // edx
  CImmersiveMonitorManager *v17; // ecx
  void *v18; // edi
  _DWORD *v19; // eax
  CImmersiveMonitor *v20; // esi
  int (__stdcall *v21)(RTL_SRWLOCK *, struct IUnknown *); // edi
  int v22; // ecx
  int (__stdcall *v23)(CImmersiveMonitor *__hidden, bool); // edi
  int PerMonitorComponents; // eax
  WCHAR *DeviceName; // ecx
  __int16 v26; // ax
  WCHAR *DeviceKey; // edx
  unsigned int v28; // ecx
  __int16 v29; // ax
  ImmersiveMonitorInfo *v30; // eax
  char LastError; // al
  int *v32; // eax
  int v33; // esi
  int v34; // eax
  struct _DPA *v35; // [esp-Ch] [ebp-150h]
  size_t v36; // [esp-4h] [ebp-148h]
  int v37; // [esp-4h] [ebp-148h]
  unsigned int v38; // [esp+0h] [ebp-144h]
  unsigned int *v39; // [esp+4h] [ebp-140h]
  unsigned int *v40; // [esp+4h] [ebp-140h]
  int v41[2]; // [esp+10h] [ebp-134h] BYREF
  ImmersiveMonitorInfo *pData[3]; // [esp+18h] [ebp-12Ch] BYREF
  ImmersiveMonitorInfo *v43; // [esp+24h] [ebp-120h]
  ImmersiveMonitorInfo *v44; // [esp+28h] [ebp-11Ch] BYREF
  bool v45[4]; // [esp+2Ch] [ebp-118h]
  LPCWSTR lpszDeviceName; // [esp+30h] [ebp-114h]
  unsigned int v47; // [esp+34h] [ebp-110h]
  bool v48[4]; // [esp+38h] [ebp-10Ch] BYREF
  void *p; // [esp+3Ch] [ebp-108h] BYREF
  CImmersiveMonitorManager *v50; // [esp+40h] [ebp-104h] BYREF
  char v51; // [esp+47h] [ebp-FDh]
  DEVMODEW DevMode; // [esp+48h] [ebp-FCh] BYREF
  tagRECT rc; // [esp+124h] [ebp-20h] BYREF
  int v54; // [esp+140h] [ebp-4h]

  v4 = this;
  v50 = this;
  v5 = (ImmersiveMonitorInfo *)a3;
  v6 = a4;
  p = a3;
  v51 = a4;
  v45[0] = a4;
  *(_DWORD *)v48 = 0;
  v43 = 0;
  if ( !a3 )
  {
    DeviceName = a2->DeviceName;
    do
      v26 = *DeviceName++;
    while ( v26 != *(_WORD *)v48 );
    DeviceKey = a2->DeviceKey;
    v28 = DeviceName - &a2->DeviceName[1];
    lpszDeviceName = &a2->DeviceKey[1];
    do
      v29 = *DeviceKey++;
    while ( v29 != *(_WORD *)v48 );
    if ( (SizeTAdd(DeviceKey - lpszDeviceName, v28, (int *)&p, HIDWORD(v36), v39) & 0x80000000) != 0
      || (SizeTAdd(1, (unsigned int)p, (int *)&p, v38, v40) & 0x80000000) != 0
      || (v30 = (ImmersiveMonitorInfo *)operator new[](
                                          (unsigned __int64)(unsigned int)p >> 31 != 0 ? -1 : 2 * (_DWORD)p,
                                          (const struct std::nothrow_t *)std::nothrow),
          (v43 = v30) == 0)
      || StringCchPrintfW((unsigned __int16 *)v30, (unsigned int)p, L"%s%s", a2->DeviceName, a2->DeviceKey) < 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
      {
        LastError = GetLastError();
        McTemplateU0q_EventWriteTransfer(LastError);
      }
      goto LABEL_17;
    }
    v5 = v43;
    v6 = v51;
    p = v43;
  }
  if ( !v6 || (v7 = (a2->StateFlags & 4) == 0, v48[0] = 1, v7) )
    v48[0] = 0;
  lpszDeviceName = a2->DeviceName;
  v47 = *GetOrientationPreferences(v41, a2->DeviceName);
  memset(&rc, 0, sizeof(rc));
  LODWORD(v36) = 220;
  memset(&DevMode, 0, v36);
  DevMode.dmSize = 220;
  if ( v47 && EnumDisplaySettingsExW(lpszDeviceName, 0xFFFFFFFF, &DevMode, 4u) )
  {
    rc.right = DevMode.dmPelsWidth;
    rc.bottom = DevMode.dmPelsHeight;
    OffsetRect(&rc, DevMode.dmPosition.x, DevMode.dmPosition.y);
  }
  pData[1] = (ImmersiveMonitorInfo *)3;
  pData[2] = v5;
  v8 = (int **)((char *)v4 + 128);
  lpszDeviceName = 0;
  v35 = (struct _DPA *)*((_DWORD *)v4 + 32);
  pData[0] = 0;
  g_pfn_DPA_EnumCallback(v35, (PFNDAENUMCALLBACK)CImmersiveMonitorManager::s_FindMonitorCallback, pData);
  v44 = pData[0];
  if ( pData[0] )
  {
    v9 = *((_BYTE *)pData[0] + 17);
    v10 = (WCHAR *)pData[0];
    ImmersiveMonitorInfo::ReconcileMonitorConnection(pData[0], v45[0], v48[0], &rc, v47);
    CImmersiveMonitorManager::_RemoveProxyIfNeeded(v50, (struct ImmersiveMonitorInfo *)v10);
    if ( v9 != v51 )
    {
      v32 = (int *)*((_DWORD *)v10 + 2);
      v33 = *v32;
      if ( v51 )
      {
        v34 = (*(int (__thiscall **)(_DWORD, int *, int))(v33 + 132))(*(_DWORD *)(v33 + 132), v32, 1);
        v4 = v50;
        if ( v34 >= 0 )
          ++*((_DWORD *)v50 + 54);
        else
          *((_BYTE *)v44 + 17) = 0;
LABEL_10:
        if ( v10 && *((_BYTE *)v10 + 17) )
        {
          ++*((_DWORD *)v4 + 53);
          v11 = *((_DWORD *)v10 + 10) - *((_DWORD *)v10 + 8);
          if ( v11 >= *((_DWORD *)v10 + 11) - *((_DWORD *)v10 + 9) )
            v11 = *((_DWORD *)v10 + 11) - *((_DWORD *)v10 + 9);
          v12 = *((_DWORD *)v4 + 37);
          if ( v12 >= v11 )
            v12 = v11;
          *((_DWORD *)v4 + 37) = v12;
        }
        goto LABEL_17;
      }
      (*(void (__thiscall **)(_DWORD, _DWORD))(v33 + 136))(*(_DWORD *)(v33 + 136), *((_DWORD *)v10 + 2));
    }
    v4 = v50;
    goto LABEL_10;
  }
  if ( *v8 )
    v13 = **v8;
  else
    v13 = 0;
  v44 = (ImmersiveMonitorInfo *)(v13 + 1);
  v14 = operator new(0x248u, (const struct std::nothrow_t *)std::nothrow);
  v41[1] = (int)v14;
  v15 = 0;
  v54 = 0;
  if ( v14 )
  {
    v16 = *((_DWORD *)v4 + 40);
    v17 = 0;
    v50 = 0;
    if ( v16 )
    {
      (*(void (__thiscall **)(_DWORD, int, void *, CImmersiveMonitorManager **))(*(_DWORD *)v16 + 12))(
        *(_DWORD *)(*(_DWORD *)v16 + 12),
        v16,
        p,
        &v50);
      v17 = v50;
      v5 = (ImmersiveMonitorInfo *)p;
    }
    v15 = (void *)ImmersiveMonitorInfo::ImmersiveMonitorInfo(
                    v14,
                    v5,
                    v44,
                    *(_DWORD *)v48,
                    &rc,
                    v47,
                    *(_DWORD *)v45,
                    v17);
  }
  v54 = -1;
  v18 = v15;
  p = v15;
  *(_DWORD *)v48 = v15;
  if ( v15 )
  {
    v44 = (CImmersiveMonitorManager *)((char *)v4 + 192);
    v19 = (_DWORD *)Microsoft::WRL::Details::Make<CImmersiveMonitor,ImmersiveMonitorInfo * &,unsigned long &,CCoSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>> *>(
                      (char *)v4 + 164,
                      &v44);
    if ( *v19 )
    {
      v20 = (CImmersiveMonitor *)(*v19 + 36);
      v47 = (unsigned int)v20;
    }
    else
    {
      v20 = 0;
      v47 = 0;
    }
    *(_DWORD *)v48 = v20;
    *v19 = 0;
    v54 = 1;
    if ( *(_DWORD *)v45 )
    {
      v37 = *(_DWORD *)v45;
      *(_DWORD *)v45 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::Release(v37);
    }
    if ( v47 )
    {
      v50 = 0;
      LOBYTE(v54) = 2;
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v50);
      if ( (**(int (__thiscall ***)(_DWORD, CImmersiveMonitor *, GUID *, CImmersiveMonitorManager **))v20)(
             **(_DWORD **)v20,
             v20,
             &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
             &v50) < 0 )
        goto LABEL_43;
      v21 = *(int (__stdcall **)(RTL_SRWLOCK *, struct IUnknown *))(*(_DWORD *)v50 + 12);
      if ( v21 == CWRLObjectWithGITSite::SetSite )
        CWRLObjectWithGITSite::SetSite((RTL_SRWLOCK *)v50, (struct IUnknown *)v4);
      else
        ((void (__thiscall *)(_DWORD, CImmersiveMonitorManager *, CImmersiveMonitorManager *))v21)(
          *(_DWORD *)(*(_DWORD *)v50 + 12),
          v50,
          v4);
      LOBYTE(v22) = v51;
      if ( v51
        && ((LOBYTE(v22) = *((_BYTE *)v4 + 208),
             v23 = *(int (__stdcall **)(CImmersiveMonitor *__hidden, bool))(*(_DWORD *)v20 + 132),
             v23 != CImmersiveMonitor::CreatePerMonitorComponents)
          ? (PerMonitorComponents = ((int (__thiscall *)(_DWORD, CImmersiveMonitor *, int))v23)(
                                      *(_DWORD *)(*(_DWORD *)v20 + 132),
                                      v20,
                                      v22))
          : (PerMonitorComponents = CImmersiveMonitor::CreatePerMonitorComponents(v20, v22)),
            PerMonitorComponents < 0) )
      {
LABEL_43:
        v18 = p;
      }
      else
      {
        v18 = p;
        if ( CDPA_Base<ImmersiveMonitorInfo,CTContainer_PolicyUnOwned<ImmersiveMonitorInfo>>::AppendPtr(p, v22) >= 0 )
        {
          lpszDeviceName = (LPCWSTR)v18;
          Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)v18 + 2, (int *)v48);
          ++*((_DWORD *)v4 + 54);
          v18 = 0;
        }
      }
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v50);
    }
    if ( v18 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v18 + 3);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v18 + 2);
      operator delete(v18);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v48);
    v10 = (WCHAR *)lpszDeviceName;
    goto LABEL_10;
  }
LABEL_17:
  operator delete[](v43);
}
