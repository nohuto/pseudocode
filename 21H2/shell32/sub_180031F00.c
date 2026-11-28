/*
 * XREFs of sub_180031F00 @ 0x180031F00
 * Callers:
 *     sub_180069E90 @ 0x180069E90 (sub_180069E90.c)
 *     sub_180075C10 @ 0x180075C10 (sub_180075C10.c)
 * Callees:
 *     sub_180031F58 @ 0x180031F58 (sub_180031F58.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180031F00(__int64 a1)
{
  __int64 v1; // rdi
  void (__fastcall *v2)(__int64, __int64, _QWORD, _QWORD); // rbx
  unsigned int v3; // eax

  if ( (*(_DWORD *)(a1 + 1032) & 0x2000000) == 0 )
  {
    v1 = *(_QWORD *)(a1 + 912);
    v2 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v1 + 648LL);
    v3 = sub_180031F58();
    v2(v1, 6144LL, v3, 0LL);
  }
}
