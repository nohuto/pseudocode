/*
 * XREFs of ?CloneHGlobal@@YAPEAXPEAX@Z @ 0x1803AC18C
 * Callers:
 *     ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z @ 0x1803ABE94 (-Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z.c)
 *     ?Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z @ 0x1803ACFC0 (-Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 */

HGLOBAL __fastcall CloneHGlobal(HGLOBAL hMem)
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
      memcpy_0(v7, v6, v2);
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
