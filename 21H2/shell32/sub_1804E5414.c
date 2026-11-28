/*
 * XREFs of sub_1804E5414 @ 0x1804E5414
 * Callers:
 *     sub_1804E59B0 @ 0x1804E59B0 (sub_1804E59B0.c)
 * Callees:
 *     sub_180042ACC @ 0x180042ACC (sub_180042ACC.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 */

__int64 __fastcall sub_1804E5414(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = &off_1805F0CF0;
  *(_QWORD *)(a1 + 24) = off_1805F0CB0;
  *(_QWORD *)(a1 + 32) = off_1805F0DB8;
  *(_QWORD *)(a1 + 40) = off_1805F0D20;
  v2 = *(void **)(a1 + 88);
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1804EDB90, 0LL);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 72));
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  CoTaskMemFree(*(LPVOID *)(a1 + 112));
  sub_180042ACC((__int64 *)(a1 + 160));
  sub_180042ACC((__int64 *)(a1 + 152));
  v3 = *(void **)(a1 + 88);
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 88) = 0LL;
    sub_180054C10(0LL);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  *(_DWORD *)(a1 + 52) = -1073741823;
  return sub_18001757C((__int64 *)(a1 + 16));
}
