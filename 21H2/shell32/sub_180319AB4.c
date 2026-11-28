/*
 * XREFs of sub_180319AB4 @ 0x180319AB4
 * Callers:
 *     sub_180319CC0 @ 0x180319CC0 (sub_180319CC0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_180291538 @ 0x180291538 (sub_180291538.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180319AB4(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805DD648;
  *(_QWORD *)(a1 + 16) = off_1805DD620;
  *(_QWORD *)(a1 + 32) = off_1805DD5F0;
  *(_QWORD *)(a1 + 40) = off_1805DD550;
  *(_QWORD *)(a1 + 48) = off_1805DD518;
  *(_QWORD *)(a1 + 56) = off_1805DD4F8;
  *(_QWORD *)(a1 + 64) = off_1805DD4D8;
  *(_QWORD *)(a1 + 72) = off_1805DD4A0;
  *(_QWORD *)(a1 + 80) = off_1805DD468;
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  CoTaskMemFree(*(LPVOID *)(a1 + 2856));
  sub_180034C40((__int64 *)(a1 + 640));
  sub_180034C40((__int64 *)(a1 + 720));
  sub_180034C40((__int64 *)(a1 + 2864));
  v2 = *(void **)(a1 + 96);
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1803197D0, 0LL);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 2816));
  CoTaskMemFree(*(LPVOID *)(a1 + 2824));
  CoTaskMemFree(*(LPVOID *)(a1 + 648));
  CoTaskMemFree(*(LPVOID *)(a1 + 656));
  CoTaskMemFree(*(LPVOID *)(a1 + 664));
  CoTaskMemFree(*(LPVOID *)(a1 + 672));
  v3 = *(void **)(a1 + 96);
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 96) = 0LL;
    sub_180054C10(0LL);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  sub_180291538((_QWORD *)(a1 + 16));
  *(_QWORD *)a1 = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 8));
}
