/*
 * XREFs of sub_1802A3324 @ 0x1802A3324
 * Callers:
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 * Callees:
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_18005EAE0 @ 0x18005EAE0 (sub_18005EAE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802A2EB0 @ 0x1802A2EB0 (sub_1802A2EB0.c)
 *     sub_1802A3624 @ 0x1802A3624 (sub_1802A3624.c)
 */

__int64 __fastcall sub_1802A3324(__int64 a1)
{
  unsigned int *v2; // rcx
  __int64 result; // rax
  _DWORD v4[4]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+48h] [rbp-20h]

  while ( 1 )
  {
    v2 = *(unsigned int **)(a1 + 168);
    result = v2 ? *v2 : 0LL;
    if ( !(_DWORD)result )
      break;
    if ( (unsigned int)sub_18005EAE0((__int64)v2, 0, v4) )
    {
      sub_18004C7D0(*(int **)(a1 + 168), 0);
      sub_1802A3624(a1, v4[0], v4[1], v4[2], v5, v6);
      sub_1802A2EB0((__int64)v4);
    }
  }
  return result;
}
