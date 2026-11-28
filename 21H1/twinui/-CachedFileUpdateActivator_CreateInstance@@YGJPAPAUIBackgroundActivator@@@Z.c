/*
 * XREFs of ?CachedFileUpdateActivator_CreateInstance@@YGJPAPAUIBackgroundActivator@@@Z @ 0x1033D16B
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EAEJXZ @ 0x1033B280 (-v_InitializePicker@CFilePickerController@@EAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInvocation@@UIEdgeUiMouseInvocation@@UIEdgeUiTouchInvocation@@UIEdgeUiSecondaryTouchInvocation@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10237C40 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRL_ea_10237C40.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@123@ABU_GUID@@PAPAX@Z @ 0x1033CE6B (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$I_ea_1033CE6B.c)
 *     ??$Make@VCachedFileUpdateActivator@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCachedFileUpdateActivator@@@12@XZ @ 0x1033CEF5 (--$Make@VCachedFileUpdateActivator@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCachedFileUpdateAc.c)
 */

int __thiscall CachedFileUpdateActivator_CreateInstance(char **this)
{
  volatile signed __int32 *v2; // esi
  int v3; // edi
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  char *v8; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  *this = 0;
  Microsoft::WRL::Details::Make<CachedFileUpdateActivator,>((volatile signed __int32 **)&v8);
  v2 = (volatile signed __int32 *)v8;
  if ( !v8 )
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      12,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      (void *)0x8007000E,
      v6,
      v7,
      0);
LABEL_5:
    v2 = (volatile signed __int32 *)v8;
    goto LABEL_7;
  }
  v4 = (void *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>>(
                 v8,
                 &_GUID_c287302f_d0ef_4ae9_b8a3_831b71c95a7e,
                 this);
  v3 = (int)v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      13,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\cachedfileupdateactivator.cpp",
      v4,
      v6,
      v7,
      (int)v8);
    goto LABEL_5;
  }
  v3 = 0;
LABEL_7:
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInvocation,IEdgeUiMouseInvocation,IEdgeUiTouchInvocation,IEdgeUiSecondaryTouchInvocation>::Release(v2);
  return v3;
}
