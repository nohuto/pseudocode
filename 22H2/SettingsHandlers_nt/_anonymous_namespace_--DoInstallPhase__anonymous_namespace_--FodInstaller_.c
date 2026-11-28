/*
 * XREFs of _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_ @ 0x1800759F8
 * Callers:
 *     ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180075280 (-ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000F044 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x180074B88 (_anonymous_namespace_--FodInstaller--StartFodInstall.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@UICbsUIHandler@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180075650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICbsUIHandler8@@U.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_(
        int a1,
        int a2,
        __int64 a3)
{
  __int64 v4; // rcx
  HANDLE *v5; // rdi
  DWORD v6; // eax
  BOOL v7; // eax
  __int64 v8; // rcx
  const char *v9; // r9
  __int64 result; // rax
  HANDLE *v11; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v13; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+58h] [rbp+10h] BYREF
  int v15; // [rsp+60h] [rbp+18h] BYREF
  int v16; // [rsp+68h] [rbp+20h] BYREF

  v14 = a2;
  v13 = a1;
  try
  {
    v14 = 0;
    v13 = 0;
    v4 = *(_QWORD *)(a3 + 56);
    if ( !v4 )
      std::_Xbad_function_call();
    (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v4 + 16LL))(v4, &v13, &v14);
    anonymous_namespace_::FodInstaller::StartFodInstall(&v11);
    v5 = v11;
    v6 = WaitForSingleObjectEx(v11[10], 0x927C0u, 0);
    if ( v6 == 258 )
    {
      LOBYTE(v7) = 1;
    }
    else
    {
      if ( v6 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xA09,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          (const char *)0x102);
        __debugbreak();
      }
      v7 = *((_BYTE *)v5 + 88) == 0;
    }
    if ( v7 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x10F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)0x102);
      JUMPOUT(0x180075B10LL);
    }
    if ( v11 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,ICbsUIHandler8,ICbsUIHandler,Microsoft::WRL::FtmBase>::Release((volatile signed __int64 *)v11);
    v15 = 0;
    v16 = 1;
    v8 = *(_QWORD *)(a3 + 56);
    if ( !v8 )
      std::_Xbad_function_call();
    (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v8 + 16LL))(v8, &v16, &v15);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x14C,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v9);
  }
  return result;
}
