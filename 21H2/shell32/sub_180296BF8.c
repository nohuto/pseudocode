/*
 * XREFs of sub_180296BF8 @ 0x180296BF8
 * Callers:
 *     sub_18038D148 @ 0x18038D148 (sub_18038D148.c)
 *     sub_18039AA38 @ 0x18039AA38 (sub_18039AA38.c)
 *     sub_1803A9200 @ 0x1803A9200 (sub_1803A9200.c)
 *     sub_1803A93F8 @ 0x1803A93F8 (sub_1803A93F8.c)
 * Callees:
 *     sub_180234C40 @ 0x180234C40 (sub_180234C40.c)
 */

LPITEMIDLIST __fastcall sub_180296BF8(HGLOBAL hMem, unsigned int a2)
{
  LPITEMIDLIST v4; // rbx
  unsigned int *v5; // rax

  v4 = 0LL;
  v5 = (unsigned int *)GlobalLock(hMem);
  if ( v5 )
  {
    v4 = sub_180234C40(v5, a2);
    GlobalUnlock(hMem);
  }
  return v4;
}
