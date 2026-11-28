/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YGJPAPAUISoftLandingUiaSearch@@@Z @ 0x1039DE95
 * Callers:
 *     ?LookupAnchorPosition@@YGJPAUIUIAutomation@@PBGPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x1039F21C (-LookupAnchorPosition@@YGJPAUIUIAutomation@@PBGPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A193F (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z @ 0x103A2444 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAE.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AC468 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISoftLandingUiaSearch@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z @ 0x101330CC (-Attach@-$ComPtr@VCAppCrusherPopup@@@WRL@Microsoft@@QAEXPAVCAppCrusherPopup@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>(_DWORD *this)
{
  IRudeWindowManagerEvents *v2; // eax
  int v3; // esi
  int v4; // edi
  int v5; // ecx
  _DWORD **v6; // esi
  int v8; // [esp-Ch] [ebp-1Ch]
  int v9; // [esp+Ch] [ebp-4h] BYREF

  *this = 0;
  v2 = (IRudeWindowManagerEvents *)operator new(0x10u);
  v3 = (int)v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISoftLandingUiaSearch>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISoftLandingUiaSearch>(v2);
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISoftLandingUiaSearch>::`vftable';
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  v9 = 0;
  *(_DWORD *)v3 = &CSoftLandingUiaSearch::`vftable';
  *(_BYTE *)(v3 + 12) = 0;
  Microsoft::WRL::ComPtr<CAppCrusherPopup>::Attach(&v9, v3);
  v6 = (_DWORD **)v9;
  v8 = v9;
  *(_BYTE *)(v9 + 12) = 0;
  v4 = ((int (__thiscall *)(_DWORD, int, GUID *, _DWORD *))**v6)(
         **v6,
         v8,
         &_GUID_755a5a0a_8a74_4c3b_a528_900007f21d80,
         this);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v6)[2])((*v6)[2], v6);
  return v4;
}
