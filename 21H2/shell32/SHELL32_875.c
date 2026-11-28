/*
 * XREFs of SHELL32_875 @ 0x1801038B0
 * Callers:
 *     sub_18010320C @ 0x18010320C (sub_18010320C.c)
 *     sub_180103290 @ 0x180103290 (sub_180103290.c)
 *     SHELL32_LegacyEnumSpecialTasksByType @ 0x1802CC1A0 (SHELL32_LegacyEnumSpecialTasksByType.c)
 *     sub_180367368 @ 0x180367368 (sub_180367368.c)
 *     sub_180473DDC @ 0x180473DDC (sub_180473DDC.c)
 * Callees:
 *     SHELL32_874 @ 0x180103930 (SHELL32_874.c)
 */

__int64 __fastcall SHELL32_875(int a1, _QWORD *a2)
{
  unsigned int v2; // eax
  _DWORD *v3; // r8
  unsigned int v4; // r9d

  v2 = 0;
  *a2 = 0LL;
  v3 = &unk_1805D4D90;
  v4 = -2147024809;
  while ( *v3 != a1 )
  {
    ++v2;
    v3 += 6;
    if ( v2 >= 8 )
      return v4;
  }
  return (unsigned int)SHELL32_874(
                         *((_QWORD *)&unk_1805D4D90 + 3 * (int)v2 + 1),
                         *((unsigned int *)&unk_1805D4D90 + 6 * (int)v2 + 4),
                         a2,
                         2147942487LL);
}
