/*
 * XREFs of ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E
 * Callers:
 *     ?_EnsureSet@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x100A10BE (-_EnsureSet@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V.c)
 *     ?_EnsureSet@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x100AAD2B (-_EnsureSet@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefaultH.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z @ 0x100B14FF (--$SHQueryToken@U_TOKEN_USER@@@@YGJPAXW4_TOKEN_INFORMATION_CLASS@@HPAPAU_TOKEN_USER@@@Z.c)
 *     ?Lock@CShellProtectedRegLock@@QAEXXZ @ 0x101A64F0 (-Lock@CShellProtectedRegLock@@QAEXXZ.c)
 *     ?_RehashTable@?$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x101D5CFA (-_RehashTable@-$CSimpleHashTable@PAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@.c)
 *     ?_RehashTable@?$CSimpleHashTable@PAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x101D5D9F (-_RehashTable@-$CSimpleHashTable@PAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@@V-.c)
 *     ?_RehashTable@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x1022AEE3 (-_RehashTable@-$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCSt.c)
 *     ?Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x102AE7DD (-Realloc@CTLocalAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?_EnsureSet@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x102B67B9 (-_EnsureSet@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?_RehashTable@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x102B733E (-_RehashTable@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x10307484 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z @ 0x10309CE6 (-Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x1030FF1D (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 *     ?_GrowTable@CByteHashTable@@AAEXXZ @ 0x10311071 (-_GrowTable@CByteHashTable@@AAEXXZ.c)
 *     ?_EnsureSet@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJXZ @ 0x10347D6A (-_EnsureSet@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPoli.c)
 *     ?_RehashTable@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x103481F9 (-_RehashTable@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPo.c)
 *     ?ShowNotification@StoreFrontNotificationHelper@@QAEJW4NotificationType@@PAUHSTRING__@@1I@Z @ 0x103AA5C5 (-ShowNotification@StoreFrontNotificationHelper@@QAEJW4NotificationType@@PAUHSTRING__@@1I@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x103BB26B (-_RehashTable@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefaul.c)
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z @ 0x103C64ED (-_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AAEJPBU_WNF_KSCAMERA_STR.c)
 *     _WideStrToUrlEncode@12 @ 0x103CE6E3 (_WideStrToUrlEncode@12.c)
 *     ?CreateLastVisitedItem@@YGJPBGPBU_ITEMIDLIST_ABSOLUTE@@PAKPAPAE@Z @ 0x103CEF38 (-CreateLastVisitedItem@@YGJPBGPBU_ITEMIDLIST_ABSOLUTE@@PAKPAPAE@Z.c)
 *     ?GetLastVisitedFolder@@YGJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x103CEFBB (-GetLastVisitedFolder@@YGJPBG0PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge CTLocalAllocPolicy::Alloc@<eax>(
        char a1@<dl>,
        void *uBytes,
        _DWORD *uBytes_4,
        unsigned int a4,
        void **a5)
{
  HLOCAL v5; // eax
  SIZE_T _FFFFFFFC; // [esp-4h] [ebp-4h]

  LODWORD(_FFFFFFFC) = uBytes;
  v5 = LocalAlloc(a1 & 0x40, _FFFFFFFC);
  *uBytes_4 = v5;
  return v5 != 0 ? 0 : -2147024882;
}
