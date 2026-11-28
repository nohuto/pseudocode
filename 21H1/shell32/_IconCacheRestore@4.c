/*
 * XREFs of _IconCacheRestore@4 @ 0x699101F2
 * Callers:
 *     _SHELL32_IconCacheRestore@4 @ 0x6990FB70 (_SHELL32_IconCacheRestore@4.c)
 *     ?FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x69912738 (-FileIconInitInternal@@YGHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QAEXXZ @ 0x699103EC (-StartActivity@LoadCache@IconCacheTelemetry@@QAEXXZ.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69910517 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6991059B (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?SetImageListSize@CIconCache@@QAEJXZ @ 0x6991063E (-SetImageListSize@CIconCache@@QAEJXZ.c)
 *     ?ReadLocations@CIconCache@@QAEJPAUIStream@@@Z @ 0x69910685 (-ReadLocations@CIconCache@@QAEJPAUIStream@@@Z.c)
 *     ?_ValidateIconCacheHeader@@YGHPBUIC_HEAD@@I@Z @ 0x69910713 (-_ValidateIconCacheHeader@@YGHPBUIC_HEAD@@I@Z.c)
 *     ?GetIconCachePath@@YGJPAGI@Z @ 0x6991076B (-GetIconCachePath@@YGJPAGI@Z.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x699222DF (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@IconCacheLogging@@KGPAV1@XZ @ 0x69990241 (-Instance@IconCacheLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A3A978 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69AA59E8 (--_GRefAndObject@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsPr.c)
 *     ?ResetContent@CIconCache@@QAEXXZ @ 0x69AA60E2 (-ResetContent@CIconCache@@QAEXXZ.c)
 */

BOOL __thiscall IconCacheRestore(void *this)
{
  BOOL v1; // esi
  int v2; // edi
  CIconCache *v3; // ecx
  struct IconCacheLogging *v4; // eax
  unsigned __int16 *v6; // [esp+0h] [ebp-328h]
  const struct IC_HEAD *v7; // [esp+0h] [ebp-328h]
  unsigned int v8; // [esp+4h] [ebp-324h]
  unsigned int v9; // [esp+4h] [ebp-324h]
  IStream *ppstm; // [esp+Ch] [ebp-31Ch] BYREF
  void **v11; // [esp+10h] [ebp-318h] BYREF
  _BYTE v12[12]; // [esp+14h] [ebp-314h] BYREF
  int v13; // [esp+20h] [ebp-308h]
  int v14; // [esp+2Ch] [ebp-2FCh]
  GUID ActivityId; // [esp+34h] [ebp-2F4h] BYREF
  _BYTE v16[104]; // [esp+54h] [ebp-2D4h] BYREF
  _BYTE v17[12]; // [esp+BCh] [ebp-26Ch] BYREF
  void *lpMem; // [esp+C8h] [ebp-260h]
  _BYTE pv[72]; // [esp+D0h] [ebp-258h] BYREF
  WCHAR pszFile[262]; // [esp+118h] [ebp-210h] BYREF

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    "LoadCache",
    this);
  v11 = &IconCacheTelemetry::LoadCache::`vftable';
  IconCacheTelemetry::LoadCache::StartActivity((IconCacheTelemetry::LoadCache *)&v11);
  v1 = 0;
  v2 = 0;
  if ( !GetSystemMetrics(67) && GetIconCachePath(v6, v8) >= 0 && SHCreateStreamOnFileW(pszFile, 0x20u, &ppstm) >= 0 )
  {
    if ( IStream_Read(ppstm, pv, 0x48u) < 0
      || !_ValidateIconCacheHeader(v7, v9)
      || CIconCache::ReadLocations(v3, ppstm) < 0
      || CIconCache::SetImageListSize(v3) < 0 )
    {
      v2 = -2147467259;
      CIconCache::ResetContent(v3);
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))ppstm->Release)(ppstm->Release, ppstm);
    v1 = v2 >= 0;
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v11, v2);
  v11 = &IconCacheTelemetry::LoadCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v11);
  if ( lpMem )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
      wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        lpMem,
        (int)lpMem);
    lpMem = 0;
  }
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)v17);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v16);
  if ( v14 == 1 )
  {
    v14 = 2;
    v4 = IconCacheLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v4 + 1), &ActivityId);
  }
  v14 = 3;
  if ( v13 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  return v1;
}
