/*
 * XREFs of sub_1800E51CC @ 0x1800E51CC
 * Callers:
 *     sub_1800E4E58 @ 0x1800E4E58 (sub_1800E4E58.c)
 *     sub_18035FF38 @ 0x18035FF38 (sub_18035FF38.c)
 *     sub_180533220 @ 0x180533220 (sub_180533220.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     sub_1800E5254 @ 0x1800E5254 (sub_1800E5254.c)
 *     sub_1800E529C @ 0x1800E529C (sub_1800E529C.c)
 */

signed int __fastcall sub_1800E51CC(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  signed int result; // eax

  sub_1800E529C(a1);
  result = 1;
  if ( a2 && *a2 && a3 )
  {
    if ( a3 == -1 )
    {
      a3 = lstrlenW(a2);
      if ( a3 )
      {
LABEL_6:
        result = sub_1800E5254(a1, a3 + 1);
        if ( result >= 0 )
          return sub_1800C6D7C(*(_WORD **)(a1 + 136), *(unsigned int *)(a1 + 144), (__int64)a2, a3);
        return result;
      }
      result = sub_1800B4744();
    }
    if ( !a3 )
      return result;
    goto LABEL_6;
  }
  return result;
}
