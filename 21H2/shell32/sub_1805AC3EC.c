/*
 * XREFs of sub_1805AC3EC @ 0x1805AC3EC
 * Callers:
 *     sub_180596258 @ 0x180596258 (sub_180596258.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 */

__int64 __fastcall sub_1805AC3EC(char **a1)
{
  HKL KeyboardLayout; // rax
  int v3; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  KeyboardLayout = GetKeyboardLayout(0);
  string = 0LL;
  v3 = Bcp47FromHkl(KeyboardLayout, &string);
  if ( v3 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v7 = -1LL;
    do
      ++v7;
    while ( StringRawBuffer[v7] );
    v3 = sub_180086AE0(v6, v5, StringRawBuffer, v7, v9, a1);
  }
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v3;
}
