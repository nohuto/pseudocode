/*
 * XREFs of sub_1803E1CB0 @ 0x1803E1CB0
 * Callers:
 *     sub_1803E2260 @ 0x1803E2260 (sub_1803E2260.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 */

void __fastcall sub_1803E1CB0(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  HWND v4; // rcx

  *(_QWORD *)a1 = &off_1805E46A0;
  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    sub_180048D20(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_1803E1EC0, 1LL);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v3 = *(void **)(a1 + 80);
  if ( v3 )
  {
    sub_180048D20(v3, (unsigned int (__fastcall *)(__int64, __int64))sub_1803E1FE0, 0LL);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  v4 = *(HWND *)(a1 + 24);
  if ( v4 )
    DestroyWindow(v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
}
