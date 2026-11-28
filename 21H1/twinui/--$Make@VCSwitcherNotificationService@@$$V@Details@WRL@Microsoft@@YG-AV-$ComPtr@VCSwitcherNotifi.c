/*
 * XREFs of ??$Make@VCSwitcherNotificationService@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSwitcherNotificationService@@@12@XZ @ 0x100FF7FC
 * Callers:
 *     ?CSwitcherNotificationService_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x100FF854 (-CSwitcherNotificationService_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiTouchInvocation@@UIEdgeUiDiscreteInvocation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A9ED0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSi.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@WRL@Microsoft@@QAE@XZ @ 0x100FF7AA (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIAppSwitcherNoti.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__thiscall Microsoft::WRL::Details::Make<CSwitcherNotificationService,>(int *this)
{
  _DWORD *v2; // esi

  *this = 0;
  v2 = operator new(0x1Cu, (const struct std::nothrow_t *)std::nothrow);
  if ( v2 )
  {
    memset(v2, 0, 0x1Cu);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IAppSwitcherNotificationService,IImmersiveApplicationNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IAppSwitcherNotificationService,IImmersiveApplicationNotification>(v2);
    *v2 = &CSwitcherNotificationService::`vftable';
    v2[3] = &CSwitcherNotificationService::`vftable'{for `IAppSwitcherNotificationService'};
    v2[4] = &CSwitcherNotificationService::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification>'};
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::Release(*this);
    *this = (int)v2;
  }
  return this;
}
