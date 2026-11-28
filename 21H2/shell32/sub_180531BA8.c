/*
 * XREFs of sub_180531BA8 @ 0x180531BA8
 * Callers:
 *     sub_18038D148 @ 0x18038D148 (sub_18038D148.c)
 *     sub_1804A2450 @ 0x1804A2450 (sub_1804A2450.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180531BA8(HGLOBAL hMem)
{
  unsigned int v2; // ebx
  unsigned int *v3; // rax

  v2 = 0;
  v3 = (unsigned int *)GlobalLock(hMem);
  if ( v3 )
  {
    v2 = *v3;
    GlobalUnlock(hMem);
  }
  return v2;
}
