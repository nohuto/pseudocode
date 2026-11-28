/*
 * XREFs of ??_GRefAndObject@?$shared_object@V?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69AA59E8
 * Callers:
 *     ?Initialize@CIconCache@@QAEJXZ @ 0x6990FDCF (-Initialize@CIconCache@@QAEJXZ.c)
 *     _IconCacheRestore@4 @ 0x699101F2 (_IconCacheRestore@4.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x6991059B (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z @ 0x69920903 (-ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z.c)
 *     _IconCacheHandleAssociationChanged@0 @ 0x699636DF (_IconCacheHandleAssociationChanged@0.c)
 *     _IconCacheSave@0 @ 0x69978820 (_IconCacheSave@0.c)
 *     ??1ExtractIconW@IconCacheTelemetry@@QAE@XZ @ 0x69AA5893 (--1ExtractIconW@IconCacheTelemetry@@QAE@XZ.c)
 *     ??1InitializeCache@IconCacheTelemetry@@QAE@XZ @ 0x69AA5913 (--1InitializeCache@IconCacheTelemetry@@QAE@XZ.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Instance@IconCacheLogging@@KGPAV1@XZ @ 0x69990241 (-Instance@IconCacheLogging@@KGPAV1@XZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A3A978 (--$_tlgWriteActivityAutoStop@$0A@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 */

char *__thiscall wil::details::shared_object<wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IconCacheLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
        char *lpMem,
        int a2)
{
  struct IconCacheLogging *v3; // eax

  wil::details::shared_buffer::reset((volatile signed __int32 **)lpMem + 37);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)(lpMem + 44));
  if ( *((_DWORD *)lpMem + 1) == 1 )
  {
    *((_DWORD *)lpMem + 1) = 2;
    v3 = IconCacheLogging::Instance();
    _tlgWriteActivityAutoStop<0,5>(*((_DWORD **)v3 + 1), (LPCGUID)(lpMem + 12));
  }
  *((_DWORD *)lpMem + 1) = 3;
  operator delete(lpMem);
  return lpMem;
}
