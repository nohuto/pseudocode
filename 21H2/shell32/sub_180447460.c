/*
 * XREFs of sub_180447460 @ 0x180447460
 * Callers:
 *     sub_180447288 @ 0x180447288 (sub_180447288.c)
 * Callees:
 *     sub_18051D490 @ 0x18051D490 (sub_18051D490.c)
 */

__int64 __fastcall sub_180447460(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rdi
  HWND v4; // rcx
  INT_PTR v5; // rdx

  v2 = 0LL;
  if ( a2 == 2 || a2 == 61536 )
  {
    v4 = *(HWND *)(a1 + 648);
    v5 = 2LL;
    goto LABEL_7;
  }
  if ( a2 <= 1 )
  {
    if ( (int)sub_18051D490(a1 + 256) < 0 )
      return 1LL;
    v4 = *(HWND *)(a1 + 648);
    v5 = 1LL;
LABEL_7:
    EndDialog(v4, v5);
    return 1LL;
  }
  return v2;
}
