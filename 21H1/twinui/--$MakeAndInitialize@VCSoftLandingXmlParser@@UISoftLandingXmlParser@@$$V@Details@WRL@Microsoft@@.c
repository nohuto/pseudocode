/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@YGJPAPAUISoftLandingXmlParser@@@Z @ 0x10396182
 * Callers:
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PBG_NPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x10398E78 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PBG_NPAPAUIUIAutomati.c)
 *     ?LookupAnchorPosition@@YGJPAUIUIAutomation@@PBGPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x1039F21C (-LookupAnchorPosition@@YGJPAUIUIAutomation@@PBGPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AC468 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISoftLandingUiaSearch@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISoftLandingXmlParser@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x103995E0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_103995E0.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingXmlParser,ISoftLandingXmlParser,>(_DWORD *this)
{
  IRudeWindowManagerEvents *v2; // eax
  IRudeWindowManagerEvents *v3; // esi
  int v4; // edi
  int v5; // ecx

  *this = 0;
  v2 = (IRudeWindowManagerEvents *)operator new(0xCu);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISoftLandingUiaSearch>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISoftLandingUiaSearch>(v2);
  v5 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISoftLandingXmlParser>::`vftable';
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  *(_DWORD *)v3 = &CSoftLandingXmlParser::`vftable';
  v4 = ((int (__stdcall *)(IRudeWindowManagerEvents *, GUID *, _DWORD *))CSoftLandingXmlParser::`vftable')(
         v3,
         &_GUID_ba1bf9ec_cee4_4b16_928d_d9424dff3350,
         this);
  (*(void (__thiscall **)(_DWORD, IRudeWindowManagerEvents *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v4;
}
