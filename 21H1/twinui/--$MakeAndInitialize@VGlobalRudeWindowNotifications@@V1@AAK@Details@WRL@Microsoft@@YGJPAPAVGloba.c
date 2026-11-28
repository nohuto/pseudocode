/*
 * XREFs of ??$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AAK@Details@WRL@Microsoft@@YGJPAPAVGlobalRudeWindowNotifications@@AAK@Z @ 0x10103B49
 * Callers:
 *     ?GlobalRudeWindowNotifications_CreateInstance@@YGJKABU_GUID@@PAPAX@Z @ 0x10103AD7 (-GlobalRudeWindowNotifications_CreateInstance@@YGJKABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSource@@UIDropOperationTargetPriv@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10103BF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSo.c)
 *     ??0GlobalRudeWindowNotifications@@QAE@XZ @ 0x10103C43 (--0GlobalRudeWindowNotifications@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x101B96C0 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedAp.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<GlobalRudeWindowNotifications,GlobalRudeWindowNotifications,unsigned long &>(
        GlobalRudeWindowNotifications **a1,
        _DWORD *a2)
{
  int v3; // ebx
  GlobalRudeWindowNotifications *v4; // eax
  GlobalRudeWindowNotifications *v5; // esi

  v3 = 0;
  *a1 = 0;
  v4 = (GlobalRudeWindowNotifications *)operator new(0x3Cu, (const struct std::nothrow_t *)std::nothrow);
  if ( !v4 )
    return -2147024882;
  v5 = GlobalRudeWindowNotifications::GlobalRudeWindowNotifications(v4);
  *((_DWORD *)v5 + 14) = *a2;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::InternalAddRef(v5);
  *a1 = v5;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewEventSource,IDropOperationTargetPriv,Microsoft::WRL::FtmBase>::Release(v5);
  return v3;
}
