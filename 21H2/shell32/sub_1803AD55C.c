/*
 * XREFs of sub_1803AD55C @ 0x1803AD55C
 * Callers:
 *     sub_1803AD264 @ 0x1803AD264 (sub_1803AD264.c)
 *     sub_1803AE390 @ 0x1803AE390 (sub_1803AE390.c)
 * Callees:
 *     memcpy @ 0x180153C87 (memcpy.c)
 */

HGLOBAL __fastcall sub_1803AD55C(HGLOBAL hMem)
{
  unsigned int v2; // r14d
  UINT v3; // eax
  HGLOBAL v4; // rdi
  HGLOBAL v5; // rbx
  const void *v6; // rbp
  void *v7; // rax

  v2 = GlobalSize(hMem);
  v3 = GlobalFlags(hMem);
  v4 = 0LL;
  v5 = GlobalAlloc(v3, v2);
  if ( v5 )
  {
    v6 = GlobalLock(hMem);
    if ( !v6 )
      goto LABEL_6;
    v7 = GlobalLock(v5);
    if ( v7 )
    {
      memcpy(v7, v6, v2);
      GlobalUnlock(v5);
      v4 = v5;
    }
    GlobalUnlock(hMem);
    if ( !v4 )
LABEL_6:
      GlobalFree(v5);
  }
  return v4;
}
