/*
 * XREFs of sub_1801DA540 @ 0x1801DA540
 * Callers:
 *     SheChangeDirExW @ 0x1801D9B90 (SheChangeDirExW.c)
 *     sub_1801DA4AC @ 0x1801DA4AC (sub_1801DA4AC.c)
 *     sub_1802D0B68 @ 0x1802D0B68 (sub_1802D0B68.c)
 *     sub_1802D0BC8 @ 0x1802D0BC8 (sub_1802D0BC8.c)
 *     sub_18057A8A4 @ 0x18057A8A4 (sub_18057A8A4.c)
 *     sub_18057A924 @ 0x18057A924 (sub_18057A924.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DA540(_WORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _WORD *v5; // r8
  __int64 v7; // r9
  __int16 v8; // cx
  _WORD *v9; // rcx
  __int64 result; // rax

  v5 = a1;
  if ( a2 )
  {
    v7 = a4 - (_QWORD)a1;
    do
    {
      if ( !a5 )
        break;
      v8 = *(_WORD *)((char *)v5 + v7);
      if ( !v8 )
        break;
      *v5 = v8;
      --a5;
      ++v5;
      --a2;
    }
    while ( a2 );
  }
  v9 = v5 - 1;
  result = a2 == 0 ? 0x8007007A : 0;
  if ( a2 )
    v9 = v5;
  *v9 = 0;
  return result;
}
