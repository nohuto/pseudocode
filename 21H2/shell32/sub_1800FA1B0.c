/*
 * XREFs of sub_1800FA1B0 @ 0x1800FA1B0
 * Callers:
 *     sub_1800FA428 @ 0x1800FA428 (sub_1800FA428.c)
 *     sub_1800FA5C0 @ 0x1800FA5C0 (sub_1800FA5C0.c)
 * Callees:
 *     sub_1800FA1F4 @ 0x1800FA1F4 (sub_1800FA1F4.c)
 */

__int64 __fastcall sub_1800FA1B0(char a1, __int64 a2)
{
  __int64 v4; // rcx

  if ( !GetSystemMetrics(67) )
  {
    LOBYTE(v4) = a1;
    sub_1800FA1F4(v4, a2);
  }
  return 0LL;
}
