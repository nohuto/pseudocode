/*
 * XREFs of sub_180068B90 @ 0x180068B90
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180068B90(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi

  *(_DWORD *)(a1 + 1276) = 1;
  sub_1800BE110(a1, 201LL, 0LL);
  IUnknown_Exec(*(_QWORD *)(a1 + 552), &qword_1806210A0, 73LL, 0LL, 0LL, 0LL);
  result = *(_DWORD *)(a1 + 800) & 0x600000;
  if ( (_DWORD)result != 6291456 )
    ++*(_DWORD *)(a1 + 912);
  v3 = *(_QWORD *)(a1 + 928);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 928) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
