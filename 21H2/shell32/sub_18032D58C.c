/*
 * XREFs of sub_18032D58C @ 0x18032D58C
 * Callers:
 *     sub_180327B20 @ 0x180327B20 (sub_180327B20.c)
 *     sub_180335514 @ 0x180335514 (sub_180335514.c)
 *     sub_180335618 @ 0x180335618 (sub_180335618.c)
 *     sub_180337154 @ 0x180337154 (sub_180337154.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180323284 @ 0x180323284 (sub_180323284.c)
 *     sub_18032BF10 @ 0x18032BF10 (sub_18032BF10.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18032D58C(__int64 a1)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+30h] [rbp-28h]
  __int64 v6; // [rsp+38h] [rbp-20h]

  v1 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( (int)sub_180323284((_QWORD *)(a1 + 144), &v3) >= 0 && v4 )
  {
    v2 = v3;
    do
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 8 * v1) + 160LL))(*(_QWORD *)(v2 + 8 * v1));
      ++v1;
    }
    while ( v1 < v4 );
  }
  sub_18032BF10((__int64)&v3);
}
