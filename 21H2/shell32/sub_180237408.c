/*
 * XREFs of sub_180237408 @ 0x180237408
 * Callers:
 *     sub_180410C20 @ 0x180410C20 (sub_180410C20.c)
 * Callees:
 *     sub_18005AE28 @ 0x18005AE28 (sub_18005AE28.c)
 *     sub_180076EC0 @ 0x180076EC0 (sub_180076EC0.c)
 */

__int64 __fastcall sub_180237408(HWND a1, HWND *a2)
{
  HINSTANCE v2; // rbp
  unsigned int v5; // ebx
  DWORD v6; // edi
  HWND v7; // rax
  signed int LastError; // eax

  v2 = hInstance;
  v5 = 0;
  v6 = 0x400000;
  if ( (GetWindowLongW(a1, -20) & 0x400000) == 0 && !(unsigned int)sub_18005AE28() )
    v6 = 0;
  v7 = sub_180076EC0(
         v6,
         L"tooltips_class32",
         0LL,
         0x80000003,
         0x80000000,
         0x80000000,
         0x80000000,
         0x80000000,
         a1,
         0LL,
         v2,
         0LL);
  *a2 = v7;
  if ( !v7 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v5;
}
