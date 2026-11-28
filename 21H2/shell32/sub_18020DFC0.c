/*
 * XREFs of sub_18020DFC0 @ 0x18020DFC0
 * Callers:
 *     sub_180214B80 @ 0x180214B80 (sub_180214B80.c)
 *     sub_180453630 @ 0x180453630 (sub_180453630.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020F388 @ 0x18020F388 (sub_18020F388.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18020DFC0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  __int128 v7; // [rsp+38h] [rbp-40h] BYREF
  int v8; // [rsp+48h] [rbp-30h]

  *(_OWORD *)a2 = *(_OWORD *)&xmmword_180622258;
  *(_DWORD *)(a2 + 16) = 0;
  *a3 = 1;
  v6 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int128 *, void *, __int64 *))(*(_QWORD *)a1 + 56LL))(
         a1,
         &v7,
         &unk_1806210F0,
         &v6) >= 0 )
  {
    *(_OWORD *)a2 = v7;
    *(_DWORD *)(a2 + 16) = v8;
    *a3 = sub_18020F388(a1);
  }
  sub_1800056F0(&v6);
}
