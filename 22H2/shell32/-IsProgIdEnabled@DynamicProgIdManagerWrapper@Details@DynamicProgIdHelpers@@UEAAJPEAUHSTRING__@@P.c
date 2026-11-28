/*
 * XREFs of ?IsProgIdEnabled@DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1800CABE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::IsProgIdEnabled(
        DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *this,
        HSTRING a2,
        unsigned __int8 *a3)
{
  __int64 v3; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 1;
  v3 = *((_QWORD *)this + 8);
  if ( !v3 || !a2 )
    return 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x51,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      (const char *)(unsigned int)v5,
      v7);
  return v6;
}
