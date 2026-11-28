/*
 * XREFs of sub_1801292CC @ 0x1801292CC
 * Callers:
 *     sub_180127ECC @ 0x180127ECC (sub_180127ECC.c)
 *     sub_180128324 @ 0x180128324 (sub_180128324.c)
 *     sub_1801283EC @ 0x1801283EC (sub_1801283EC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180126280 @ 0x180126280 (sub_180126280.c)
 *     sub_1801278CC @ 0x1801278CC (sub_1801278CC.c)
 */

__int64 *__fastcall sub_1801292CC(_QWORD *a1, __int64 *a2, const WCHAR *a3)
{
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 i; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx

  v6 = sub_180126280();
  v7 = 2 * (v6 & a1[6]);
  for ( i = *(_QWORD *)(a1[3] + 16 * (v6 & a1[6])); ; i = *(_QWORD *)i )
  {
    v9 = a1[3];
    v10 = a1[1];
    if ( *(_QWORD *)(v9 + 8 * v7) == v10 )
      v11 = a1[1];
    else
      v11 = **(_QWORD **)(v9 + 8 * v7 + 8);
    if ( i == v11 )
    {
      *a2 = v10;
      return a2;
    }
    if ( !sub_1801278CC(v10, (const WCHAR *)(i + 16), a3) )
      break;
  }
  if ( sub_1801278CC(v12, a3, (const WCHAR *)(i + 16)) )
    i = a1[1];
  *a2 = i;
  return a2;
}
