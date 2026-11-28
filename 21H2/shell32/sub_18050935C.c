/*
 * XREFs of sub_18050935C @ 0x18050935C
 * Callers:
 *     sub_180509C68 @ 0x180509C68 (sub_180509C68.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_1805089F4 @ 0x1805089F4 (sub_1805089F4.c)
 */

__int64 __fastcall sub_18050935C(__int64 a1)
{
  int v1; // eax
  NTSTATUS v2; // eax
  unsigned int v3; // ebx
  char v5[4]; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+34h] [rbp-24h] BYREF
  int Buffer; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  Buffer = 5;
  v5[0] = 0;
  v1 = sub_1805089F4(a1, v5, &v6);
  if ( v1 >= 0 )
  {
    if ( v5[0] && v6 < 6 )
      return 0LL;
  }
  else
  {
    sub_180121B74((int)retaddr, 65, (int)"Shell\\inc\\oobemonitorhelpers.h", v1);
  }
  v2 = RtlPublishWnfStateData((WNF_STATE_NAME)0x4840122A3BC1875LL, 0LL, &Buffer, 4u, 0LL);
  v3 = v2 | 0x10000000;
  if ( v2 < 0 )
  {
    sub_1800D1940((int)retaddr, 73, (int)"Shell\\inc\\oobemonitorhelpers.h", v3);
    return v3;
  }
  return 0LL;
}
