/*
 * XREFs of sub_1803BD460 @ 0x1803BD460
 * Callers:
 *     sub_1803BC950 @ 0x1803BC950 (sub_1803BC950.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1803BD460(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805E2D58;
    DestroyWindow(*((HWND *)lpMem + 3));
    DestroyWindow(*((HWND *)lpMem + 2));
    sub_18011498C(lpMem);
  }
  return v2;
}
