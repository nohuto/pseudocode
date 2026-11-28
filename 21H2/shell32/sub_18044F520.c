/*
 * XREFs of sub_18044F520 @ 0x18044F520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18044F520(__int64 a1, int a2, HWND a3, tagPOINT *a4)
{
  HWND v4; // rcx
  HWND v5; // rdx

  v4 = *(HWND *)(a1 + 816);
  if ( a2 )
  {
    v5 = v4;
    v4 = a3;
  }
  else
  {
    v5 = a3;
  }
  MapWindowPoints(v4, v5, a4, 2u);
  return 0LL;
}
