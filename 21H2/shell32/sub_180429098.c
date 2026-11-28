/*
 * XREFs of sub_180429098 @ 0x180429098
 * Callers:
 *     sub_18035329C @ 0x18035329C (sub_18035329C.c)
 *     sub_180428FB0 @ 0x180428FB0 (sub_180428FB0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180429098(__int64 a1, __int64 a2)
{
  HWND v4; // rcx
  BOOL result; // eax

  if ( a2 != *(_QWORD *)(a1 + 224) )
  {
    v4 = *(HWND *)(a1 + 112);
    if ( v4 )
      result = InvalidateRect(v4, 0LL, 1);
  }
  *(_QWORD *)(a1 + 224) = a2;
  return result;
}
