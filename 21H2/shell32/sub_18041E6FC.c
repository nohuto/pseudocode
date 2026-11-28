/*
 * XREFs of sub_18041E6FC @ 0x18041E6FC
 * Callers:
 *     sub_18041E380 @ 0x18041E380 (sub_18041E380.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800DA468 @ 0x1800DA468 (sub_1800DA468.c)
 */

signed int __fastcall sub_18041E6FC(__int64 a1, DWORD a2)
{
  signed int result; // eax
  HANDLE *v5; // rsi
  char v6; // bl
  DWORD v7; // eax

  result = -2147019873;
  if ( *(_WORD *)a1 )
  {
    v5 = (HANDLE *)(a1 + 520);
    v6 = 1;
    result = 1;
    if ( !*(_QWORD *)(a1 + 520) )
    {
      result = sub_1800DA468(a1, (const WCHAR *)a1, (_QWORD *)(a1 + 520));
      if ( result >= 0 )
      {
        v7 = WaitForSingleObject(*v5, a2);
        if ( v7 == -1 || v7 == 258 )
          v6 = 0;
        *(_BYTE *)(a1 + 528) = v6;
        if ( v6 )
          return 0;
        else
          return sub_1800B4744();
      }
    }
  }
  return result;
}
