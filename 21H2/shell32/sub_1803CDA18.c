/*
 * XREFs of sub_1803CDA18 @ 0x1803CDA18
 * Callers:
 *     sub_1803CDAB0 @ 0x1803CDAB0 (sub_1803CDAB0.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1803CE054 @ 0x1803CE054 (sub_1803CE054.c)
 */

BOOL __fastcall sub_1803CDA18(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax
  void *v4; // rcx

  *(_QWORD *)a1 = &off_1805E39D0;
  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1803CDAF0, 0LL);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  sub_1803CE054(a1);
  result = DestroyWindow(*(HWND *)(a1 + 32));
  v4 = *(void **)(a1 + 16);
  if ( v4 )
  {
    sub_180049370(v4, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 16) = 0LL;
    result = sub_180054C10(0LL);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
