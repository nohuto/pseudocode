/*
 * XREFs of sub_180239240 @ 0x180239240
 * Callers:
 *     sub_180234834 @ 0x180234834 (sub_180234834.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180236B00 @ 0x180236B00 (sub_180236B00.c)
 *     sub_180238988 @ 0x180238988 (sub_180238988.c)
 *     sub_180239558 @ 0x180239558 (sub_180239558.c)
 */

__int64 __fastcall sub_180239240(_QWORD *a1)
{
  signed int v2; // edi
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rax
  unsigned int v11; // [rsp+20h] [rbp-18h] BYREF

  v2 = sub_180236B00(a1[1]);
  if ( v2 >= 0 )
  {
    v2 = sub_180238988(a1);
    if ( v2 >= 0 )
    {
      v3 = a1[19];
      v4 = a1[27];
      if ( v3 < v4 )
        v4 = a1[19];
      v5 = a1[20] - v3;
      v6 = a1[28];
      a1[26] = v4;
      v7 = a1[29];
      a1[30] = v5;
      a1[28] = v6 + 2 * v7;
      v8 = -1;
      if ( v5 <= 0xFFFFFFFF )
        v8 = v5;
      v11 = v8;
      v2 = v5 > 0xFFFFFFFF ? 0x80070216 : 0;
      if ( v5 <= 0xFFFFFFFF )
      {
        v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*a1 + 40LL))(*a1, &v11);
        if ( v2 >= 0 )
        {
          v9 = v11;
          a1[19] += v11;
          a1[29] = v9;
          sub_180239558(a1);
        }
      }
    }
  }
  return (unsigned int)v2;
}
