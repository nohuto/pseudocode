/*
 * XREFs of sub_180565510 @ 0x180565510
 * Callers:
 *     sub_180553FF0 @ 0x180553FF0 (sub_180553FF0.c)
 *     sub_18055C570 @ 0x18055C570 (sub_18055C570.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180565510(__int64 a1)
{
  HWND v2; // rcx

  v2 = *(HWND *)(a1 + 56);
  if ( v2 )
  {
    DestroyWindow(v2);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  return 0LL;
}
