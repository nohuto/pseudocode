/*
 * XREFs of ?_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z @ 0x100FBD89
 * Callers:
 *     ?PublishServices@CLayoutManager@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x10100310 (-PublishServices@CLayoutManager@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetDisplayRect@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z @ 0x100AB140 (-GetDisplayRect@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z.c)
 *     ?QueryService@CImmersiveProxyMonitor@@EAGJABU_GUID@@0PAPAX@Z @ 0x100BDBC0 (-QueryService@CImmersiveProxyMonitor@@EAGJABU_GUID@@0PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UAGJABU_GUID@@0PAPAX@Z @ 0x100F9770 (-QueryService@CNonLockingImmersiveMonitor@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?SetOuterWorkArea@CBandWorkArea@@UAG_NPBUtagRECT@@_N@Z @ 0x100FA2F0 (-SetOuterWorkArea@CBandWorkArea@@UAG_NPBUtagRECT@@_N@Z.c)
 *     ?AddBandDependency@CBandWorkArea@@UAGJW4ZBID@@@Z @ 0x100FBF40 (-AddBandDependency@CBandWorkArea@@UAGJW4ZBID@@@Z.c)
 *     ?GetDisplayRect@CNonLockingImmersiveMonitor@@UAGJPAUtagRECT@@@Z @ 0x101032F0 (-GetDisplayRect@CNonLockingImmersiveMonitor@@UAGJPAUtagRECT@@@Z.c)
 *     ?CreateInstance@CBandWorkArea@@SGJW4ZBID@@PAPAUIBandWorkArea@@@Z @ 0x1010C23F (-CreateInstance@CBandWorkArea@@SGJW4ZBID@@PAPAUIBandWorkArea@@@Z.c)
 *     ??$_Add@ABV?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@PAI@Z @ 0x101140B5 (--$_Add@ABV-$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIBandWorkArea@@@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

int __thiscall CLayoutManager::_Initialize(CLayoutManager *this, IUnknown **a2)
{
  IServiceProvider_vtbl *v3; // eax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // edi
  HRESULT Service; // eax
  int v6; // ecx
  int v7; // esi
  int (__stdcall *v8)(CImmersiveMonitor *, LPRECT); // esi
  int DisplayRect; // eax
  unsigned int v10; // eax
  int v11; // esi
  int v12; // edi
  bool (__stdcall *v13)(CBandWorkArea *, RECT *, bool); // esi
  int v14; // ecx
  int (__thiscall *v16)(_DWORD, CBandWorkArea *, int); // esi
  int v17; // eax
  tagRECT *v18; // [esp-4h] [ebp-3Ch]
  int v19; // [esp-4h] [ebp-3Ch]
  RECT *lprc1; // [esp+10h] [ebp-28h]
  int v21; // [esp+14h] [ebp-24h]
  int v22; // [esp+18h] [ebp-20h]
  CNonLockingImmersiveMonitor *v23; // [esp+1Ch] [ebp-1Ch] BYREF
  CBandWorkArea *v24; // [esp+20h] [ebp-18h] BYREF
  _BYTE v25[16]; // [esp+24h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      ImmersiveShell_LayoutManager_Initialize_Start,
      this,
      1,
      v25);
  v3 = (IServiceProvider_vtbl *)*a2;
  v23 = 0;
  QueryService = v3->QueryService;
  if ( (char *)QueryService == (char *)CNonLockingImmersiveMonitor::QueryService )
  {
    Service = CNonLockingImmersiveMonitor::QueryService(
                a2,
                &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (void **)&v23);
  }
  else if ( (char *)QueryService == (char *)CImmersiveProxyMonitor::QueryService )
  {
    Service = CImmersiveProxyMonitor::QueryService(
                (RTL_SRWLOCK *)a2,
                &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (void **)&v23);
  }
  else
  {
    Service = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), IUnknown **, GUID *, GUID *, CNonLockingImmersiveMonitor **))QueryService)(
                QueryService,
                a2,
                &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &v23);
  }
  v7 = Service;
  if ( Service >= 0 )
  {
    v18 = (tagRECT *)((char *)this + 96);
    lprc1 = (RECT *)((char *)this + 96);
    v8 = *(int (__stdcall **)(CImmersiveMonitor *, LPRECT))(*(_DWORD *)v23 + 36);
    if ( v8 == CNonLockingImmersiveMonitor::GetDisplayRect )
      DisplayRect = CNonLockingImmersiveMonitor::GetDisplayRect(v23, v18);
    else
      DisplayRect = v8 == CImmersiveMonitor::GetDisplayRect
                  ? CImmersiveMonitor::GetDisplayRect(v23, v18)
                  : ((int (__thiscall *)(_DWORD, CNonLockingImmersiveMonitor *, tagRECT *))v8)(
                      *(_DWORD *)(*(_DWORD *)v23 + 36),
                      v23,
                      v18);
    v7 = DisplayRect;
    if ( DisplayRect >= 0 )
    {
      v22 = 0;
      v10 = 0;
      v21 = 0;
      do
      {
        if ( v10 >= 0x410 )
          break;
        v11 = *(int *)((char *)&dword_1004AEC8 + v10);
        v24 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
        v7 = CBandWorkArea::CreateInstance(v11, &v24);
        if ( v7 >= 0 )
        {
          v12 = 0;
          do
          {
            if ( v12 >= 19 )
              break;
            if ( dword_1004AECC[v22 + v12] )
            {
              v19 = dword_1004AECC[v22 + v12];
              v16 = *(int (__thiscall **)(_DWORD, CBandWorkArea *, int))(*(_DWORD *)v24 + 36);
              v17 = (char *)v16 == (char *)CBandWorkArea::AddBandDependency
                  ? CBandWorkArea::AddBandDependency(v24, v19)
                  : v16(*(_DWORD *)(*(_DWORD *)v24 + 36), v24, v19);
              v7 = v17;
            }
            else
            {
              v12 = 19;
            }
            ++v12;
          }
          while ( v7 >= 0 );
          if ( v7 >= 0 )
          {
            v13 = *(bool (__stdcall **)(CBandWorkArea *, RECT *, bool))(*(_DWORD *)v24 + 20);
            if ( v13 == CBandWorkArea::SetOuterWorkArea )
              CBandWorkArea::SetOuterWorkArea(v24, lprc1, 1);
            else
              ((void (__thiscall *)(_DWORD, CBandWorkArea *, RECT *, int))v13)(
                *(_DWORD *)(*(_DWORD *)v24 + 20),
                v24,
                lprc1,
                1);
            v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IBandWorkArea>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBandWorkArea>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBandWorkArea>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBandWorkArea>>>::_Add<Microsoft::WRL::ComPtr<IBandWorkArea> const &>(
                   &v24,
                   v14);
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
        v22 += 20;
        v10 = v21 + 80;
        v21 += 80;
      }
      while ( v7 >= 0 );
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      ImmersiveShell_LayoutManager_Initialize_Stop,
      v6,
      1,
      v25);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v23);
  return v7;
}
