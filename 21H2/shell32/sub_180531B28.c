/*
 * XREFs of sub_180531B28 @ 0x180531B28
 * Callers:
 *     sub_1805316D4 @ 0x1805316D4 (sub_1805316D4.c)
 * Callees:
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

HGLOBAL __fastcall sub_180531B28(HGLOBAL hMem)
{
  SIZE_T v2; // rsi
  HGLOBAL v3; // rbx
  const void *v4; // rax

  v2 = GlobalSize(hMem);
  v3 = GlobalAlloc(0, v2);
  if ( v3 )
  {
    v4 = GlobalLock(hMem);
    memcpy(v3, v4, v2);
    GlobalUnlock(hMem);
  }
  return v3;
}
