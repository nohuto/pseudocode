/*
 * XREFs of ?Start@ManagedHostFullClr@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E1C70
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ManagedHostFullClr::Start(Microsoft::Diagnostics::ManagedHostFullClr *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2));
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x45,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\managedhostfullclr.cpp",
      (const char *)(unsigned int)v1);
    __debugbreak();
  }
}
