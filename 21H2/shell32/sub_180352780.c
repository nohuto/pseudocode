/*
 * XREFs of sub_180352780 @ 0x180352780
 * Callers:
 *     sub_1803505C8 @ 0x1803505C8 (sub_1803505C8.c)
 * Callees:
 *     sub_18002BDEC @ 0x18002BDEC (sub_18002BDEC.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180352780(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805E0268;
    sub_18002BDEC((void **)lpMem + 3);
    sub_180034C40((__int64 *)lpMem + 2);
    sub_18011498C(lpMem);
  }
  return v2;
}
