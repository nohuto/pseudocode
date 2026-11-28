/*
 * XREFs of _HIDA_Clone@4 @ 0x69CB319C
 * Callers:
 *     _DataObj_CopyHIDA@8 @ 0x69CB2D86 (_DataObj_CopyHIDA@8.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

HGLOBAL __thiscall HIDA_Clone(HGLOBAL hMem)
{
  int v2; // ebx
  HGLOBAL v3; // esi
  const void *v4; // eax
  SIZE_T v6; // [esp-4h] [ebp-10h]
  size_t v7; // [esp-4h] [ebp-10h]

  v2 = GlobalSize(hMem);
  LODWORD(v6) = v2;
  v3 = GlobalAlloc(0, v6);
  if ( v3 )
  {
    LODWORD(v7) = v2;
    v4 = GlobalLock(hMem);
    memcpy(v3, v4, v7);
    GlobalUnlock(hMem);
  }
  return v3;
}
