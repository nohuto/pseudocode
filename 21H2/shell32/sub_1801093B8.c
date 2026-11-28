/*
 * XREFs of sub_1801093B8 @ 0x1801093B8
 * Callers:
 *     sub_180100720 @ 0x180100720 (sub_180100720.c)
 *     sub_180109360 @ 0x180109360 (sub_180109360.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1801093B8(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 272);
  if ( v2 )
  {
    if ( *(_QWORD *)(a1 + 208) )
    {
      SendMessageW(*(HWND *)(a1 + 208), 0x30u, 0LL, 0LL);
      v2 = *(void **)(a1 + 272);
    }
    result = DeleteObject(v2);
    *(_QWORD *)(a1 + 272) = 0LL;
  }
  return result;
}
