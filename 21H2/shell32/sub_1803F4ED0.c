/*
 * XREFs of sub_1803F4ED0 @ 0x1803F4ED0
 * Callers:
 *     sub_1803F4A40 @ 0x1803F4A40 (sub_1803F4A40.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1803F4ED0(char *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805CC420;
    DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 16));
    sub_18011498C(lpMem);
  }
  return v2;
}
