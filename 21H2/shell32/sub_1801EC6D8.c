/*
 * XREFs of sub_1801EC6D8 @ 0x1801EC6D8
 * Callers:
 *     sub_1804C47F0 @ 0x1804C47F0 (sub_1804C47F0.c)
 * Callees:
 *     sub_1800FEAD0 @ 0x1800FEAD0 (sub_1800FEAD0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F4CFC @ 0x1801F4CFC (sub_1801F4CFC.c)
 *     sub_1801FD0C0 @ 0x1801FD0C0 (sub_1801FD0C0.c)
 *     sub_1801FD1E4 @ 0x1801FD1E4 (sub_1801FD1E4.c)
 *     sub_1801FD480 @ 0x1801FD480 (sub_1801FD480.c)
 */

LSTATUS __fastcall sub_1801EC6D8(unsigned int a1, const BYTE *a2, int a3)
{
  LSTATUS result; // eax
  __int64 v6; // rax
  HKEY v7; // rdi
  HKEY hKey[2]; // [rsp+30h] [rbp-238h] BYREF
  _WORD v9[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FD480(*((_QWORD *)off_1806FE008 + 2), (_DWORD)a2, a3, a1, (__int64)a2);
  result = sub_1800FEAD0(a1, v9);
  if ( result >= 0 )
  {
    result = sub_1801F4CFC(v9, hKey, 1LL);
    if ( result >= 0 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)&a2[2 * v6] );
      v7 = hKey[0];
      RegSetValueExW(hKey[0], L"Disc Label", 0, 1u, a2, 2 * v6 + 2);
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_1801FD1E4(
          *((_QWORD *)off_1806FE008 + 2),
          63,
          (unsigned int)&unk_18064EAD8,
          (unsigned int)L"Disc Label",
          (__int64)a2);
      LODWORD(hKey[0]) = 1;
      RegSetValueExW(v7, L"Mastered", 0, 4u, (const BYTE *)hKey, 4u);
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_1801FD0C0(
          *((_QWORD *)off_1806FE008 + 2),
          64,
          (unsigned int)&unk_18064EAD8,
          (unsigned int)L"Mastered",
          (char)hKey[0]);
      return RegCloseKey(v7);
    }
  }
  return result;
}
