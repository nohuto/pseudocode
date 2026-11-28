/*
 * XREFs of ?OnCreated@CShellExecute@@UEAAJPEAUICreateProcessOutputs@@@Z @ 0x1800C8470
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExecute::OnCreated(CShellExecute *this, struct ICreateProcessOutputs *a2)
{
  HANDLE *v4; // rdi
  void *v5; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v4 = (HANDLE *)((char *)this + 160);
  if ( (*(int (__fastcall **)(struct ICreateProcessOutputs *, char *))(*(_QWORD *)a2 + 24LL))(a2, (char *)this + 160) >= 0
    && (*((_DWORD *)this + 42) & 0x2000000) != 0 )
  {
    WaitForInputIdle(*v4, 0xEA60u);
  }
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 26),
         &IID_ICreatedProcess,
         &GUID_c2b937aa_3110_4398_8a56_f34c6342d244,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, struct ICreateProcessOutputs *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
  v5 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
