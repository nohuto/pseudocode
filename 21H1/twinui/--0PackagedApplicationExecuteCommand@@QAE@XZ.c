/*
 * XREFs of ??0PackagedApplicationExecuteCommand@@QAE@XZ @ 0x101E5184
 * Callers:
 *     ??$MakeAndInitialize@VPackagedApplicationExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101E5031 (--$MakeAndInitialize@VPackagedApplicationExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@Y.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIInitializeCommand@@@WRL@Microsoft@@QAE@XZ @ 0x101E507A (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLExecuteCommandBase@@UIInitializeC.c)
 */

PackagedApplicationExecuteCommand *__thiscall PackagedApplicationExecuteCommand::PackagedApplicationExecuteCommand(
        PackagedApplicationExecuteCommand *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IInitializeCommand>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IInitializeCommand>(this);
  *(_DWORD *)this = &PackagedApplicationExecuteCommand::`vftable'{for `IExecuteCommand'};
  *((_DWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IInitializeCommand>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithAssociationElement,IObjectWithSelection,CWRLObjectWithSite>'};
  *((_DWORD *)this + 2) = &PackagedApplicationExecuteCommand::`vftable'{for `IObjectWithSelection'};
  *((_DWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLExecuteCommandBase,IInitializeCommand>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>'};
  *((_DWORD *)this + 19) = &PackagedApplicationExecuteCommand::`vftable';
  std::wstring::wstring((_DWORD *)this + 22);
  return this;
}
