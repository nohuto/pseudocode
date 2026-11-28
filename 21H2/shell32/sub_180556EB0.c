/*
 * XREFs of sub_180556EB0 @ 0x180556EB0
 * Callers:
 *     sub_180556B98 @ 0x180556B98 (sub_180556B98.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180556EB0(__int64 a1, int a2)
{
  __int64 v2; // r9
  __int64 v4; // rcx
  __int16 v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h]

  v2 = *(unsigned int *)(a1 + 92);
  if ( (_DWORD)v2 == -1 )
    return 2147549183LL;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = 3;
  v6 = -(a2 != 0) - 1;
  return IUnknown_Exec(v4, &qword_180625A10, 3LL, v2, &v5, 0LL);
}
