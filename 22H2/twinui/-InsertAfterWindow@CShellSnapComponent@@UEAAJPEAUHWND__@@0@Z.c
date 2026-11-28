/*
 * XREFs of ?InsertAfterWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@0@Z @ 0x18039CB20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::InsertAfterWindow(CShellSnapComponent *this, HWND a2, HWND a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CShellSnapComponent::s_spTrustedComponentForegroundControl )
  {
    v3 = -2147019873;
    v4 = 522LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)v3);
    return v3;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, HWND, HWND))(*(_QWORD *)CShellSnapComponent::s_spTrustedComponentForegroundControl
                                                      + 72LL))(
         CShellSnapComponent::s_spTrustedComponentForegroundControl,
         a2,
         a3);
  if ( (v3 & 0x80000000) != 0 )
  {
    v4 = 523LL;
    goto LABEL_5;
  }
  return v3;
}
