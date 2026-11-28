/*
 * XREFs of _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::DriverInstaller_ @ 0x180075AF8
 * Callers:
 *     ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180075260 (-ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x180076398 (-CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::DoInstallPhase__anonymous_namespace_::DriverInstaller_(
        int a1,
        int a2,
        __int64 a3)
{
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  const char *v7; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF
  int v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v10 = a1;
  try
  {
    v11 = 0;
    v10 = 3;
    v4 = *(_QWORD *)(a3 + 56);
    if ( !v4 )
      std::_Xbad_function_call();
    (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v4 + 16LL))(v4, &v10, &v11);
    v5 = SystemSettings::Accessibility::NarratorAdminFlowUtils::CompleteBrailleInstallation();
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xEB,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)v5);
      JUMPOUT(0x180075BAALL);
    }
    v11 = 0;
    v10 = 4;
    v6 = *(_QWORD *)(a3 + 56);
    if ( !v6 )
      std::_Xbad_function_call();
    (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v6 + 16LL))(v6, &v10, &v11);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x14C,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v7);
  }
  return result;
}
