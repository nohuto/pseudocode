/*
 * XREFs of ?MaximizeWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@@Z @ 0x18039EE20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::MaximizeWindow(CShellSnapComponent *this, HWND a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CShellSnapComponent::s_spTrustedComponentForegroundControl )
  {
    v2 = -2147019873;
    v3 = 515LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)v2);
    return v2;
  }
  v2 = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)CShellSnapComponent::s_spTrustedComponentForegroundControl
                                                + 64LL))(
         CShellSnapComponent::s_spTrustedComponentForegroundControl,
         a2);
  if ( (v2 & 0x80000000) != 0 )
  {
    v3 = 516LL;
    goto LABEL_5;
  }
  return v2;
}
