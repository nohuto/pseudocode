/*
 * XREFs of ?GlobalRudeWindowNotifications_CreateInstance@@YGJKABU_GUID@@PAPAX@Z @ 0x10103AD7
 * Callers:
 *     ?GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UAGJKABU_GUID@@PAPAX@Z @ 0x10103AC0 (-GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UAGJKABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x10100D97 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWind.c)
 *     ??$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AAK@Details@WRL@Microsoft@@YGJPAPAVGlobalRudeWindowNotifications@@AAK@Z @ 0x10103B49 (--$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AAK@Details@WRL@Microsoft@@YGJPAPAVGloba.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSource@@UIDropOperationTargetPriv@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10103BF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSo.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__userpurge GlobalRudeWindowNotifications_CreateInstance@<eax>(
        _DWORD *a1@<edx>,
        _DWORD *a2,
        const struct _GUID *a3,
        void **a4)
{
  void *v5; // eax
  void *v6; // esi
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-24h]
  const char *v10; // [esp+4h] [ebp-20h]
  int v11; // [esp+8h] [ebp-1Ch]
  int retaddr; // [esp+28h] [ebp+4h]

  *a2 = 0;
  v5 = (void *)Microsoft::WRL::Details::MakeAndInitialize<GlobalRudeWindowNotifications,GlobalRudeWindowNotifications,unsigned long &>();
  v6 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      79,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
      v5,
      v9,
      v10,
      v11);
  }
  else
  {
    v7 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>>(
                   0,
                   a1,
                   a2);
    v6 = v7;
    if ( (int)v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        80,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
        v7,
        v9,
        v10,
        v11);
  }
  return v6;
}
