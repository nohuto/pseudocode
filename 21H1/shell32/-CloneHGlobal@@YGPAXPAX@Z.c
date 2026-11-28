/*
 * XREFs of ?CloneHGlobal@@YGPAXPAX@Z @ 0x69B852C3
 * Callers:
 *     ?Clone@CTravelEntry@@QAEJPAPAV1@@Z @ 0x69B8505A (-Clone@CTravelEntry@@QAEJPAPAV1@@Z.c)
 *     ?Invoke@CTravelEntry@@UAGJPAUIUnknown@@@Z @ 0x69B85E20 (-Invoke@CTravelEntry@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

HGLOBAL __thiscall CloneHGlobal(void *this)
{
  UINT v2; // eax
  HGLOBAL v3; // esi
  HGLOBAL v4; // edi
  void *v5; // eax
  SIZE_T v7; // [esp-4h] [ebp-18h]
  size_t v8; // [esp-4h] [ebp-18h]
  void *Src; // [esp+Ch] [ebp-8h]
  int Size; // [esp+10h] [ebp-4h]

  LODWORD(v7) = GlobalSize(this);
  Size = v7;
  v2 = GlobalFlags(this);
  v3 = GlobalAlloc(v2, v7);
  v4 = 0;
  if ( v3 )
  {
    Src = GlobalLock(this);
    if ( !Src )
      goto LABEL_6;
    v5 = GlobalLock(v3);
    if ( v5 )
    {
      LODWORD(v8) = Size;
      memcpy(v5, Src, v8);
      GlobalUnlock(v3);
      v4 = v3;
    }
    GlobalUnlock(this);
    if ( !v4 )
LABEL_6:
      GlobalFree(v3);
  }
  return v4;
}
