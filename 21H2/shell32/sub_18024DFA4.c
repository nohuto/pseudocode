/*
 * XREFs of sub_18024DFA4 @ 0x18024DFA4
 * Callers:
 *     sub_180094EA0 @ 0x180094EA0 (sub_180094EA0.c)
 * Callees:
 *     sub_180068AA4 @ 0x180068AA4 (sub_180068AA4.c)
 *     sub_18024DF5C @ 0x18024DF5C (sub_18024DF5C.c)
 *     sub_18024E0EC @ 0x18024E0EC (sub_18024E0EC.c)
 */

__int64 __fastcall sub_18024DFA4(__int64 a1, __int64 a2, int a3, WCHAR *a4, __int64 a5, const WCHAR **a6)
{
  const WCHAR *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 result; // rax

  v9 = *a6;
  do
  {
    v10 = sub_18024E0EC(v9);
    v9 = (const WCHAR *)v10;
    if ( v10 )
    {
      a3 = sub_18024DF5C(a4, v11, a1, (v10 - a1) >> 1);
      if ( a3 < 0 )
        continue;
      a3 = sub_180068AA4(a4);
    }
    if ( a3 >= 0 )
      break;
  }
  while ( v9 && *v9 );
  result = (unsigned int)a3;
  *a6 = v9;
  return result;
}
