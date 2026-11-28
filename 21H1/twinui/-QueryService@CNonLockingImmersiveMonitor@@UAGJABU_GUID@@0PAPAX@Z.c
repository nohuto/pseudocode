/*
 * XREFs of ?QueryService@CNonLockingImmersiveMonitor@@UAGJABU_GUID@@0PAPAX@Z @ 0x100F9770
 * Callers:
 *     ?SubscribeToServices@CLayoutManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8530 (-SubscribeToServices@CLayoutManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z @ 0x100FBD89 (-_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CRudeWindowManager@@UAGJPAUIServiceProvider@@@Z @ 0x10101AE0 (-SubscribeToServices@CRudeWindowManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z @ 0x10102BF0 (-SubscribeToServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 */

HRESULT __stdcall CNonLockingImmersiveMonitor::QueryService(
        IUnknown **this,
        const struct _GUID *Buf1,
        const struct _GUID *a3,
        void **a4)
{
  const struct _GUID *v4; // edi
  IUnknown *v6; // [esp-10h] [ebp-38h]
  size_t v7; // [esp-4h] [ebp-2Ch]
  size_t v8; // [esp-4h] [ebp-2Ch]
  GUID guidService; // [esp+14h] [ebp-14h] BYREF

  LODWORD(v7) = 16;
  v4 = &_GUID_880b26f8_9197_43d0_8045_8702d0d72000;
  if ( !memcmp(Buf1, &_GUID_880b26f8_9197_43d0_8045_8702d0d72000, v7) )
    return QISearch(this, &`CNonLockingImmersiveMonitor::QueryInterface'::`2'::qit, a3, a4);
  LODWORD(v8) = 16;
  if ( memcmp(Buf1, &SID_ImmersiveMonitor_TrueHostMonitorDuringStartup, v8) )
    v4 = Buf1;
  v6 = this[2];
  guidService = *v4;
  return IUnknown_QueryService(v6, &guidService, a3, a4);
}
