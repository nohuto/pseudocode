/*
 * XREFs of IconCacheSave @ 0x1800A8B5C
 * Callers:
 *     SHDesktopMessageLoop @ 0x1800A7DF0 (SHDesktopMessageLoop.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?zInternalStart@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180044F98 (-zInternalStart@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x180045004 (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z.c)
 *     ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180045140 (--1-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18004519C (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x1800452C8 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800456C4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800620F8 (-IconCacheReady@@YAHXZ.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180074970 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180076068 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x1800955F4 (-QueryNewMaxIcons@@YAHXZ.c)
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x1800A8EE0 (-WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 *     IsDesktopExplorerProcess @ 0x1800A9EC0 (IsDesktopExplorerProcess.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B5D48 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800C7778 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180121194 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 IconCacheSave()
{
  HRESULT IconCachePath; // ebx
  __int64 v1; // rcx
  _DWORD *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int16 *v12; // rcx
  int v13; // ebx
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  char *v18; // rbx
  __int64 v19; // rax
  CIconCache *v20; // rcx
  int v21; // eax
  _RTL_CRITICAL_SECTION *v22; // rax
  const GUID *v24; // rax
  IStream *pstm; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD pv[6]; // [rsp+58h] [rbp-B0h] BYREF
  char v29; // [rsp+70h] [rbp-98h] BYREF
  void **v30; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v31[24]; // [rsp+B0h] [rbp-58h] BYREF
  int v32; // [rsp+C8h] [rbp-40h]
  __int64 v33; // [rsp+D8h] [rbp-30h]
  WCHAR pszFile[264]; // [rsp+1E8h] [rbp+E0h] BYREF

  IconCachePath = 0;
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v30,
    (__int64)"SaveCache");
  v30 = &IconCacheTelemetry::SaveCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)&v30);
  v2 = (_DWORD *)wil::details::static_lazy<IconCacheLogging>::get(
                   v1,
                   _lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
  {
    pstm = 0LL;
    LODWORD(v26) = GetCurrentThreadId();
    v24 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v30);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)v2,
      byte_18063C455,
      (const GUID *)(v33 + 8),
      v24,
      (__int64)&pstm,
      (__int64)&v26);
  }
  if ( !v32 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v31);
  if ( (unsigned int)IsDesktopExplorerProcess() && g_fDirtyIcons )
  {
    v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4, v3, v5, v6);
    EnterCriticalSection(v7);
    QueryNewMaxIcons();
    if ( (unsigned int)IconCacheReady() )
    {
      Global_WindowsStorage_MaxIcons();
      IconCachePath = GetIconCachePath(pszFile);
      if ( IconCachePath >= 0 )
      {
        if ( GetSystemMetrics(67) )
        {
          DeleteFileW(pszFile);
        }
        else
        {
          IconCachePath = SHCreateStreamOnFileEx(pszFile, 0x1021u, 2u, 1, 0LL, &pstm);
          if ( IconCachePath >= 0 )
          {
            v26 = 6291456LL;
            IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, 6291456LL);
            if ( IconCachePath >= 0 )
            {
              memset_0(pv, 0, 0x48uLL);
              pv[1] = 879651159;
              pv[2] = 1287;
              pv[3] = 10586;
              pv[4] = SHGetCurColorRes();
              v13 = (unsigned int)IsBiDiLocalizedSystemEx(v12) != 0 ? 0x2000 : 0;
              v14 = 0LL;
              v15 = 6LL;
              v17 = (unsigned int)v13 | *(_DWORD *)Global_WindowsStorage_ccIcon();
              v18 = &v29;
              pv[5] = v17;
              do
              {
                v19 = Global_WindowsStorage_Untyped_rgshil(v17, v16);
                (*(void (__fastcall **)(_QWORD, char *, char *))(**(_QWORD **)(v14 + v19) + 128LL))(
                  *(_QWORD *)(v14 + v19),
                  v18,
                  v18 + 4);
                v18 += 8;
                v14 += 8LL;
                --v15;
              }
              while ( v15 );
              IconCachePath = IStream_Write(pstm, pv, 0x48u);
              if ( IconCachePath >= 0 )
              {
                IconCachePath = CIconCache::WriteLocations(v20, pstm);
                if ( IconCachePath >= 0 )
                {
                  IconCachePath = ((__int64 (__fastcall *)(IStream *, _QWORD))pstm->lpVtbl->Commit)(pstm, 0LL);
                  if ( IconCachePath >= 0 )
                  {
                    if ( ((int (__fastcall *)(IStream *, __int64, __int64, __int64 *))pstm->lpVtbl->Seek)(
                           pstm,
                           g_li0,
                           1LL,
                           &v27) >= 0 )
                      ((void (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, v27);
                    IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))pstm->lpVtbl->Seek)(
                                      pstm,
                                      g_li0,
                                      0LL,
                                      0LL);
                    if ( IconCachePath >= 0 )
                    {
                      LODWORD(v26) = 72;
                      IconCachePath = IStream_Write(pstm, &v26, 4u);
                      v21 = g_fDirtyIcons;
                      if ( IconCachePath >= 0 )
                        v21 = 0;
                      g_fDirtyIcons = v21;
                    }
                  }
                }
              }
            }
          }
          SafeRelease<IUpdatableItemSet>((__int64 *)&pstm);
        }
        if ( IconCachePath < 0 )
          DeleteFileW(pszFile);
      }
    }
    v22 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v9, v8, v10, v11);
    LeaveCriticalSection(v22);
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v30, 0LL);
  v30 = &IconCacheTelemetry::SaveCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)&v30);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(&v30);
  return IconCachePath >= 0;
}
