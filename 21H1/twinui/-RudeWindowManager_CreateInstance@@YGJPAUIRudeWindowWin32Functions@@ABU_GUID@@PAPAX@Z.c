/*
 * XREFs of ?RudeWindowManager_CreateInstance@@YGJPAUIRudeWindowWin32Functions@@ABU_GUID@@PAPAX@Z @ 0x1011B7C5
 * Callers:
 *     ?CreateInstance@RudeWindowManagerClassFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011B7A0 (-CreateInstance@RudeWindowManagerClassFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UISharePlatformHost@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E43C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100E43C0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100F9C62 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCW.c)
 *     ??$MakeAndInitialize@VCRudeWindowManager@@V1@AAPAUIRudeWindowWin32Functions@@@Details@WRL@Microsoft@@YGJPAPAVCRudeWindowManager@@AAPAUIRudeWindowWin32Functions@@@Z @ 0x1011B85F (--$MakeAndInitialize@VCRudeWindowManager@@V1@AAPAUIRudeWindowWin32Functions@@@Details@WRL@Micros.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ChainInterfaces@UIRudeWindowManagerPriv@@UIRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10349F95 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ChainInterfaces@UIRu.c)
 */

void *__userpurge RudeWindowManager_CreateInstance@<eax>(
        _DWORD *a1@<edx>,
        char **a2,
        const struct _GUID *a3,
        void **a4)
{
  void *v4; // eax
  void *CanCastTo; // edi
  _DWORD *v6; // ecx
  int v8; // ecx
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  *a2 = 0;
  v4 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CRudeWindowManager,CRudeWindowManager,IRudeWindowWin32Functions * &>();
  CanCastTo = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      127,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
      v4,
      v9,
      v10,
      v11);
  }
  else
  {
    *a2 = 0;
    if ( InlineIsEqualGUID(a1, &_GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a2 = 0;
      (*(void (__thiscall **)(_DWORD, _DWORD))(MEMORY[0] + 4))(*(_DWORD *)(MEMORY[0] + 4), 0);
      return 0;
    }
    else
    {
      CanCastTo = (void *)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::CanCastTo(
                            0,
                            v6,
                            a2,
                            (int)v6);
      if ( CanCastTo == (void *)-2147467262 )
        CanCastTo = (void *)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IRudeWindowManagerPriv,IRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::CanCastTo(
                              52,
                              a1,
                              a2,
                              v8);
      if ( (int)CanCastTo < 0 )
        wil::details::in1diag3::Return_Hr(
          128,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
          CanCastTo,
          v9,
          v10,
          v11);
      else
        (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)*a2 + 4))(*(_DWORD *)(*(_DWORD *)*a2 + 4), *a2);
    }
  }
  return CanCastTo;
}
