/*
 * XREFs of sub_18013D3E8 @ 0x18013D3E8
 * Callers:
 *     sub_180143FC0 @ 0x180143FC0 (sub_180143FC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall sub_18013D3E8(__int64 a1, __int64 *a2)
{
  Concurrency::details::_TaskEventLogger *v3; // rbx
  __int64 v4; // rcx
  char v5; // si
  __int64 *v6; // rcx
  __int64 v7; // rdx

  v3 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v3);
  v4 = a2[7];
  if ( !v4 )
  {
    std::_Xbad_function_call();
    __debugbreak();
  }
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v3);
  v6 = (__int64 *)a2[7];
  if ( v6 )
  {
    v7 = *v6;
    LOBYTE(v7) = v6 != a2;
    (*(void (__fastcall **)(__int64 *, __int64))(*v6 + 32))(v6, v7);
    a2[7] = 0LL;
  }
  return v5;
}
