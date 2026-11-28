/*
 * XREFs of sub_1800FFF50 @ 0x1800FFF50
 * Callers:
 *     sub_1800FFFD0 @ 0x1800FFFD0 (sub_1800FFFD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800FFF50(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)a2 && (**a1)(a1, &stru_180622F70, &v3) >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3) )
      *(_DWORD *)a2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, *(_QWORD *)(a2 + 8));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
