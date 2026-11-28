/*
 * XREFs of sub_180351790 @ 0x180351790
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004CA40 @ 0x18004CA40 (sub_18004CA40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180351790(__int64 a1, int a2, int a3)
{
  __int64 v3; // rcx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 24);
  v5 = a3;
  return (unsigned int)sub_18004CA40(v3, a2, &v5) == 0 ? 0x80004005 : 0;
}
