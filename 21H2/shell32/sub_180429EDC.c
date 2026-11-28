/*
 * XREFs of sub_180429EDC @ 0x180429EDC
 * Callers:
 *     sub_18042A4A0 @ 0x18042A4A0 (sub_18042A4A0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180429EDC(__int64 a1, HWND a2, char a3)
{
  void *v5; // rcx
  BOOL result; // eax

  if ( (a3 & 0x22) != 0 )
  {
    v5 = *(void **)(a1 + 216);
    if ( v5 )
    {
      result = DeleteObject(v5);
      *(_QWORD *)(a1 + 216) = 0LL;
    }
    if ( !*(_QWORD *)(a1 + 224) )
      return InvalidateRect(a2, 0LL, 1);
  }
  return result;
}
