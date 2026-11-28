/*
 * XREFs of sub_1802CEED0 @ 0x1802CEED0
 * Callers:
 *     SHFind_InitMenuPopup @ 0x1802CF7B0 (SHFind_InitMenuPopup.c)
 * Callees:
 *     sub_180006318 @ 0x180006318 (sub_180006318.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1802CEED0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805DB2C0;
    sub_180006318(*((LPVOID *)lpMem + 2));
    sub_1800C5110(*((LPVOID **)lpMem + 4));
    sub_18011498C(lpMem);
  }
  return v2;
}
