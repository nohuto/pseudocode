/*
 * XREFs of sub_1801FA48C @ 0x1801FA48C
 * Callers:
 *     sub_1801EE73C @ 0x1801EE73C (sub_1801EE73C.c)
 *     sub_1801F0C24 @ 0x1801F0C24 (sub_1801F0C24.c)
 *     sub_1801F0F30 @ 0x1801F0F30 (sub_1801F0F30.c)
 *     sub_1801F20C4 @ 0x1801F20C4 (sub_1801F20C4.c)
 *     sub_1801F3DF8 @ 0x1801F3DF8 (sub_1801F3DF8.c)
 * Callees:
 *     sub_180013534 @ 0x180013534 (sub_180013534.c)
 */

unsigned int __fastcall sub_1801FA48C(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  int v4; // eax
  HWND v5; // rcx
  void *v7; // [rsp+20h] [rbp-18h]
  LPCWSTR lpString; // [rsp+50h] [rbp+18h] BYREF

  v4 = sub_180013534(
         hInstance,
         a2,
         a3,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_18001F000,
         v7,
         (char *)&lpString);
  v5 = *(HWND *)(a1 + 696);
  if ( v4 < 0 )
    return SetDlgItemTextW(v5, 14680, &pszStart);
  SetDlgItemTextW(v5, 14680, lpString);
  return (unsigned int)LocalFree((HLOCAL)lpString);
}
