/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A91F0
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceViewStateChangedEventArgs@@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@AAPAUIViewWrapper@ViewManagerInterop@456@AAW4ShellExperienceViewState@3456@AAPAUHSTRING__@@AAPAUIPropertySet@Collections@Foundation@6@@Details@WRL@Microsoft@@YGJPAPAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@AAPAUIViewWrapper@ViewManagerInterop@567@AAW4ShellExperienceViewState@4567@AAPAUHSTRING__@@AAPAUIPropertySet@Collections@Foundation@7@@Z @ 0x100C1B6A (--$MakeAndInitialize@VCShellExperienceViewStateChangedEventArgs@@UIShellExperienceViewStateChang.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@W3AGKXZ @ 0x10154320 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBa_ea_10154320.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@WBE@AGKXZ @ 0x10154330 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBa_ea_10154330.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@WBI@AGKXZ @ 0x10154340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBa_ea_10154340.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::Release(
        volatile signed __int32 *a1)
{
  signed __int32 i; // ecx
  unsigned int v2; // edi
  signed __int32 v3; // eax
  Microsoft::WRL::Details *v5; // [esp+0h] [ebp-Ch]
  volatile int *v6; // [esp+4h] [ebp-8h]

  for ( i = *((_DWORD *)a1 + 8); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 2147483646;
    v2 = i - 1;
    v3 = _InterlockedCompareExchange(a1 + 8, i - 1, i);
    if ( v3 == i )
      goto LABEL_8;
  }
  v2 = Microsoft::WRL::Details::SafeUnknownDecrementReference(v5, v6);
LABEL_8:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__thiscall **)(volatile signed __int32 *, int))(*a1 + 24))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}
