/*
 * XREFs of sub_1800FA5C0 @ 0x1800FA5C0
 * Callers:
 *     sub_1800FA8B0 @ 0x1800FA8B0 (sub_1800FA8B0.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_1800F9BDC @ 0x1800F9BDC (sub_1800F9BDC.c)
 *     sub_1800FA1B0 @ 0x1800FA1B0 (sub_1800FA1B0.c)
 *     sub_1800FA428 @ 0x1800FA428 (sub_1800FA428.c)
 */

__int64 __fastcall sub_1800FA5C0(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 result; // rax

  v2 = sub_180049F60(32);
  *(_QWORD *)(a1 + 168) = v2;
  if ( !v2 )
    return 2147942414LL;
  if ( !(unsigned int)sub_1800F9BDC(a1 + 80) )
    return 2147500037LL;
  result = sub_1800FA1B0(0, a1 + 80);
  if ( (int)result >= 0 && (*(_DWORD *)(a1 + 20) & 0x2000) == 0 )
    return sub_1800FA428(a1);
  return result;
}
