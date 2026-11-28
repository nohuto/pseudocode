/*
 * XREFs of _IconCacheHandleAssociationChanged@0 @ 0x699636DF
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     _SHELL32_IconCacheHandleAssociationChanged@0 @ 0x69AD48D0 (_SHELL32_IconCacheHandleAssociationChanged@0.c)
 * Callees:
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x69910517 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6991059B (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?IconCacheReady@@YGHXZ @ 0x6991E28B (-IconCacheReady@@YGHXZ.c)
 *     ?_PurgeAllIcons@CIconCache@@AAEXXZ @ 0x6991F979 (-_PurgeAllIcons@CIconCache@@AAEXXZ.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x699222DF (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?StartActivity@HandleAssociationChange@IconCacheTelemetry@@QAEXXZ @ 0x699637F8 (-StartActivity@HandleAssociationChange@IconCacheTelemetry@@QAEXXZ.c)
 *     ?_ClearFrontTable@CIconCache@@AAEXXZ @ 0x69963863 (-_ClearFrontTable@CIconCache@@AAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@IconCacheLogging@@KGPAV1@XZ @ 0x69990241 (-Instance@IconCacheLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A3A978 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69AA59E8 (--_GRefAndObject@-$shared_object@V-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsPr.c)
 */

void __thiscall IconCacheHandleAssociationChanged(void *this)
{
  _RTL_CRITICAL_SECTION *v1; // eax
  CIconCache *v2; // esi
  _RTL_CRITICAL_SECTION *v3; // eax
  struct IconCacheLogging *v4; // eax
  void **v5; // [esp+8h] [ebp-C8h] BYREF
  _BYTE v6[12]; // [esp+Ch] [ebp-C4h] BYREF
  int v7; // [esp+18h] [ebp-B8h]
  int v8; // [esp+24h] [ebp-ACh]
  GUID ActivityId; // [esp+2Ch] [ebp-A4h] BYREF
  _BYTE v10[104]; // [esp+4Ch] [ebp-84h] BYREF
  _BYTE v11[12]; // [esp+B4h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+C0h] [ebp-10h]

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &v5,
    (int)"HandleAssociationChange",
    (int)this);
  v5 = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  IconCacheTelemetry::HandleAssociationChange::StartActivity((IconCacheTelemetry::HandleAssociationChange *)&v5);
  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v1);
  if ( IconCacheReady() )
  {
    v2 = g_pIconCache;
    CIconCache::_ClearFrontTable(g_pIconCache);
    CIconCache::_PurgeAllIcons(v2);
  }
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v3);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v5, 0);
  v5 = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((int)&v5);
  if ( lpMem )
  {
    if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
      wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        lpMem,
        (int)lpMem);
    lpMem = 0;
  }
  wil::details::shared_buffer::reset((wil::details::shared_buffer *)v11);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v10);
  if ( v8 == 1 )
  {
    v8 = 2;
    v4 = IconCacheLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD *)v4 + 1), &ActivityId);
  }
  v8 = 3;
  if ( v7 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v6);
}
