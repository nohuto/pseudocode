/*
 * XREFs of sub_1802AE5F0 @ 0x1802AE5F0
 * Callers:
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1802AE738 @ 0x1802AE738 (sub_1802AE738.c)
 */

__int64 __fastcall sub_1802AE5F0(const WCHAR *a1, int a2, int a3, int a4, _QWORD *a5)
{
  HMODULE Library; // rdi
  signed int v9; // ebx

  *a5 = 0LL;
  Library = LoadLibraryExW(a1, 0LL, 8u);
  if ( Library || (v9 = sub_1800B4744(), v9 >= 0) )
  {
    v9 = sub_1802AE738((_DWORD)Library, a2, a3, a4, (__int64)a5);
    if ( v9 < 0 )
      FreeLibrary(Library);
  }
  return (unsigned int)v9;
}
