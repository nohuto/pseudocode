/*
 * XREFs of _IconCacheSave@0 @ 0x69978820
 * Callers:
 *     _SHDesktopMessageLoop@4 @ 0x69955DC0 (_SHDesktopMessageLoop@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69910517 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6991059B (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?GetIconCachePath@@YGJPAGI@Z @ 0x6991076B (-GetIconCachePath@@YGJPAGI@Z.c)
 *     ?QueryNewMaxIcons@@YGHXZ @ 0x69912C43 (-QueryNewMaxIcons@@YGHXZ.c)
 *     ?IconCacheReady@@YGHXZ @ 0x6991E28B (-IconCacheReady@@YGHXZ.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x699222DF (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     _IsDesktopExplorerProcess@0 @ 0x6995DF20 (_IsDesktopExplorerProcess@0.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?StartActivity@SaveCache@IconCacheTelemetry@@QAEXXZ @ 0x69978B6A (-StartActivity@SaveCache@IconCacheTelemetry@@QAEXXZ.c)
 *     ?WriteLocations@CIconCache@@QAEJPAUIStream@@@Z @ 0x69978BCC (-WriteLocations@CIconCache@@QAEJPAUIStream@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?Instance@IconCacheLogging@@KGPAV1@XZ @ 0x69990241 (-Instance@IconCacheLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A3A978 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69AA59E8 (--_GRefAndObject@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsPr.c)
 */

BOOL __thiscall IconCacheSave(void *this)
{
  HRESULT IconCachePath; // esi
  _RTL_CRITICAL_SECTION *v2; // eax
  int v3; // esi
  int v4; // edi
  unsigned int *v5; // ebx
  int v6; // eax
  CIconCache *v7; // ecx
  _RTL_CRITICAL_SECTION *v8; // eax
  BOOL v9; // esi
  struct IconCacheLogging *v10; // eax
  size_t v12; // [esp+40h] [ebp-33Ch]
  IStream *ppstm; // [esp+54h] [ebp-328h] BYREF
  int v14; // [esp+58h] [ebp-324h] BYREF
  unsigned int v15[2]; // [esp+5Ch] [ebp-320h] BYREF
  unsigned int pv[6]; // [esp+64h] [ebp-318h] BYREF
  unsigned int v17; // [esp+7Ch] [ebp-300h] BYREF
  void **v18; // [esp+ACh] [ebp-2D0h] BYREF
  _DWORD v19[6]; // [esp+B0h] [ebp-2CCh] BYREF
  int v20; // [esp+C8h] [ebp-2B4h]
  GUID ActivityId; // [esp+D0h] [ebp-2ACh] BYREF
  _BYTE v22[104]; // [esp+F0h] [ebp-28Ch] BYREF
  volatile signed __int32 *v23; // [esp+158h] [ebp-224h] BYREF
  void *lpMem; // [esp+164h] [ebp-218h]
  WCHAR FileName[262]; // [esp+16Ch] [ebp-210h] BYREF

  IconCachePath = 0;
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &v18,
    (int)"SaveCache",
    (int)this);
  v18 = &IconCacheTelemetry::SaveCache::`vftable';
  IconCacheTelemetry::SaveCache::StartActivity((IconCacheTelemetry::SaveCache *)&v18);
  if ( IsDesktopExplorerProcess() && g_fDirtyIcons )
  {
    v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v2);
    QueryNewMaxIcons();
    if ( IconCacheReady() )
    {
      Global_WindowsStorage_MaxIcons();
      IconCachePath = GetIconCachePath(FileName);
      if ( IconCachePath >= 0 )
      {
        if ( GetSystemMetrics(67) )
        {
          DeleteFileW(FileName);
        }
        else
        {
          IconCachePath = SHCreateStreamOnFileEx(FileName, 0x1021u, 2u, 1, 0, &ppstm);
          if ( IconCachePath >= 0 )
          {
            IconCachePath = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, ULARGE_INTEGER), IStream *, int, _DWORD))ppstm->SetSize)(
                              ppstm->SetSize,
                              ppstm,
                              6291456,
                              0);
            if ( IconCachePath >= 0 )
            {
              LODWORD(v12) = 72;
              memset(pv, 0, v12);
              pv[1] = 879651159;
              pv[2] = 1286;
              pv[3] = 10586;
              pv[4] = SHGetCurColorRes();
              v3 = IsBiDiLocalizedSystemEx(IconCachePath) ? 0x2000 : 0;
              v4 = 0;
              v5 = &v17;
              pv[5] = v3 | *(_DWORD *)Global_WindowsStorage_ccIcon();
              do
              {
                v6 = Global_WindowsStorage_Untyped_rgshil();
                (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *, unsigned int *))(**(_DWORD **)(v4 + v6) + 64))(
                  *(_DWORD *)(**(_DWORD **)(v4 + v6) + 64),
                  *(_DWORD *)(v4 + v6),
                  v5,
                  v5 + 1);
                v4 += 4;
                v5 += 2;
              }
              while ( v4 < 24 );
              IconCachePath = IStream_Write(ppstm, pv, 0x48u);
              if ( IconCachePath >= 0 )
              {
                IconCachePath = CIconCache::WriteLocations(v7, ppstm);
                if ( IconCachePath >= 0 )
                {
                  IconCachePath = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, DWORD), IStream *, _DWORD))ppstm->Commit)(
                                    ppstm->Commit,
                                    ppstm,
                                    0);
                  if ( IconCachePath >= 0 )
                  {
                    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), IStream *, const unsigned int, _DWORD, int, unsigned int *))ppstm->Seek)(
                           ppstm->Seek,
                           ppstm,
                           g_li0,
                           0,
                           1,
                           v15) >= 0 )
                      ((void (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, ULARGE_INTEGER), IStream *, unsigned int, unsigned int))ppstm->SetSize)(
                        ppstm->SetSize,
                        ppstm,
                        v15[0],
                        v15[1]);
                    IconCachePath = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), IStream *, const unsigned int, _DWORD, _DWORD, _DWORD))ppstm->Seek)(
                                      ppstm->Seek,
                                      ppstm,
                                      g_li0,
                                      0,
                                      0,
                                      0);
                    if ( IconCachePath >= 0 )
                    {
                      v14 = 72;
                      IconCachePath = IStream_Write(ppstm, &v14, 4u);
                      if ( IconCachePath >= 0 )
                        g_fDirtyIcons = 0;
                    }
                  }
                }
              }
            }
          }
          SafeRelease<IFolderFilter>((int *)&ppstm);
        }
        if ( IconCachePath < 0 )
          DeleteFileW(FileName);
      }
    }
    v8 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v8);
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v18, 0);
  v18 = &IconCacheTelemetry::SaveCache::`vftable';
  v9 = IconCachePath >= 0;
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v18);
  if ( lpMem )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
      wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        lpMem,
        (int)lpMem);
    lpMem = 0;
  }
  wil::details::shared_buffer::reset(&v23);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v22);
  if ( v20 == 1 )
  {
    v20 = 2;
    v10 = IconCacheLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v10 + 1), &ActivityId);
  }
  v20 = 3;
  if ( v19[3] )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  return v9;
}
