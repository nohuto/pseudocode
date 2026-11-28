/*
 * XREFs of sub_1800C4EE0 @ 0x1800C4EE0
 * Callers:
 *     sub_18005F710 @ 0x18005F710 (sub_18005F710.c)
 *     sub_1800B5F98 @ 0x1800B5F98 (sub_1800B5F98.c)
 *     sub_1800C4A84 @ 0x1800C4A84 (sub_1800C4A84.c)
 *     sub_1800EC274 @ 0x1800EC274 (sub_1800EC274.c)
 *     sub_1800F67F8 @ 0x1800F67F8 (sub_1800F67F8.c)
 *     sub_180266254 @ 0x180266254 (sub_180266254.c)
 *     sub_1803ABEDC @ 0x1803ABEDC (sub_1803ABEDC.c)
 *     sub_18047FCC0 @ 0x18047FCC0 (sub_18047FCC0.c)
 *     sub_180483554 @ 0x180483554 (sub_180483554.c)
 *     sub_1804835E8 @ 0x1804835E8 (sub_1804835E8.c)
 *     sub_1804A0434 @ 0x1804A0434 (sub_1804A0434.c)
 *     sub_1804A0998 @ 0x1804A0998 (sub_1804A0998.c)
 *     sub_1804A0AC4 @ 0x1804A0AC4 (sub_1804A0AC4.c)
 *     sub_1804A1200 @ 0x1804A1200 (sub_1804A1200.c)
 * Callees:
 *     sub_1800C4F48 @ 0x1800C4F48 (sub_1800C4F48.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C4EE0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _DWORD v4[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+28h] [rbp-40h]
  int v6; // [rsp+30h] [rbp-38h]
  int v7; // [rsp+34h] [rbp-34h]
  __int64 v8; // [rsp+38h] [rbp-30h]
  __int64 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+48h] [rbp-20h]

  result = 0LL;
  if ( a2 )
  {
    v4[1] = 0;
    v7 = 0;
    v10 = 0LL;
    v4[0] = *(_DWORD *)a1;
    v5 = *(_QWORD *)(a1 + 8);
    v6 = *(_DWORD *)(a1 + 20);
    v8 = a2;
    v9 = a3;
    return sub_1800C4F48(v4);
  }
  return result;
}
