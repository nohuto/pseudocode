/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x69BCFAD0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@W3AGKXZ @ 0x699B0DC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIApplicationUsage.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@W7AGKXZ @ 0x699B0DD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIAppl_ea_699B0DD0.c)
 *     ??$MakeAndInitialize@VCApplicationUsage@@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@AAPAUHSTRING__@@@Details@WRL@Microsoft@@YGJPAPAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@AAPAUHSTRING__@@@Z @ 0x69BCF1EE (--$MakeAndInitialize@VCApplicationUsage@@UIApplicationUsage@ApplicationDefaults@Internal@Windows.c)
 *     ?Release@CApplicationUsage@@UAGKXZ @ 0x69BCFB30 (-Release@CApplicationUsage@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PAUHSTRING__@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IAEKXZ @ 0x699891CA (-InternalRelease@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterat.c)
 */

signed __int32 __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::ApplicationDefaults::IApplicationUsage,Microsoft::WRL::FtmBase>::Release(
        volatile signed __int32 *a1)
{
  signed __int32 v1; // ebx

  v1 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<HSTRING__ *>,Microsoft::WRL::FtmBase>::InternalRelease(a1);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(volatile signed __int32 *, int))(*a1 + 28))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
