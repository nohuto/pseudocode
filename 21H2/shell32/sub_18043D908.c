/*
 * XREFs of sub_18043D908 @ 0x18043D908
 * Callers:
 *     sub_18043F414 @ 0x18043F414 (sub_18043F414.c)
 * Callees:
 *     sub_18007F878 @ 0x18007F878 (sub_18007F878.c)
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_18043D908(__int64 a1)
{
  __int64 *v1; // rax
  _DWORD *v2; // rcx
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  v1 = sub_18007F878(a1, (void (*)(void))sub_180110E80);
  v2 = (_DWORD *)v1[1];
  if ( *v2 > 5u )
    LODWORD(v1) = sub_180082D9C(
                    (__int64)v2,
                    (unsigned __int8 *)dword_180642399,
                    0LL,
                    0LL,
                    2u,
                    (PEVENT_DATA_DESCRIPTOR)v4);
  return (int)v1;
}
