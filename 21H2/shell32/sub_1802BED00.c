/*
 * XREFs of sub_1802BED00 @ 0x1802BED00
 * Callers:
 *     sub_1802BEF90 @ 0x1802BEF90 (sub_1802BEF90.c)
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1800AB7BC @ 0x1800AB7BC (sub_1800AB7BC.c)
 */

void __fastcall sub_1802BED00(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = &off_1805DAD40;
  sub_1800AB7BC(*(_QWORD *)(a1 + 40));
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
  v2 = *(void **)(a1 + 96);
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 96) = 0LL;
    sub_180054C10(0LL);
    *(_QWORD *)(a1 + 96) = 0LL;
  }
  v3 = *(void **)(a1 + 88);
  if ( v3 )
  {
    sub_180049370(v3, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *(_QWORD *)(a1 + 88) = 0LL;
    sub_180054C10(0LL);
    *(_QWORD *)(a1 + 88) = 0LL;
  }
  sub_1800056F0((__int64 *)(a1 + 56));
}
