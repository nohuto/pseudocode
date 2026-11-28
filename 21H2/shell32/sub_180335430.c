/*
 * XREFs of sub_180335430 @ 0x180335430
 * Callers:
 *     sub_180334B04 @ 0x180334B04 (sub_180334B04.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180323284 @ 0x180323284 (sub_180323284.c)
 *     sub_18032BF10 @ 0x18032BF10 (sub_18032BF10.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180335430(__int64 a1)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // r14
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+38h] [rbp-20h]

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( (int)sub_180323284((_QWORD *)(a1 + 144), &v4) >= 0 )
  {
    v2 = 0LL;
    if ( v5 )
    {
      v3 = v4;
      do
      {
        if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 8 * v2) + 240LL))(*(_QWORD *)(v3 + 8 * v2))
          && !*(_BYTE *)(a1 + 384)
          && (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v3 + 8 * v2) + 72LL))(
               *(_QWORD *)(v3 + 8 * v2),
               a1 + 380) >= 0 )
        {
          *(_BYTE *)(a1 + 384) = 1;
        }
        ++v2;
      }
      while ( v2 < v5 );
    }
  }
  sub_18032BF10((__int64)&v4);
}
