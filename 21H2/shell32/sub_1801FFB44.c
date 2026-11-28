/*
 * XREFs of sub_1801FFB44 @ 0x1801FFB44
 * Callers:
 *     sub_180204B3F @ 0x180204B3F (sub_180204B3F.c)
 *     sub_180204C0E @ 0x180204C0E (sub_180204C0E.c)
 *     sub_180204CB1 @ 0x180204CB1 (sub_180204CB1.c)
 *     sub_180204D54 @ 0x180204D54 (sub_180204D54.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     MultiByteToWideChar @ 0x1801157F3 (MultiByteToWideChar.c)
 *     WindowsDeleteStringBuffer @ 0x18012012B (WindowsDeleteStringBuffer.c)
 *     WindowsPreallocateStringBuffer @ 0x180120149 (WindowsPreallocateStringBuffer.c)
 *     sub_1801E06CC @ 0x1801E06CC (sub_1801E06CC.c)
 *     sub_180204DFC @ 0x180204DFC (sub_180204DFC.c)
 */

// Hidden C++ exception states: #wind=1
WCHAR *__fastcall sub_1801FFB44(WCHAR *a1, const CHAR **a2)
{
  const CHAR *v3; // rsi
  __int64 v4; // rdi
  UINT32 v5; // eax
  int cchWideChar; // ebp
  HRESULT v7; // eax
  WCHAR *charBuffer[2]; // [rsp+30h] [rbp-28h] BYREF

  charBuffer[0] = a1;
  v3 = *a2;
  v4 = -1LL;
  do
    ++v4;
  while ( v3[v4] );
  v5 = MultiByteToWideChar(0xFDE9u, 0, v3, v4, 0LL, 0);
  cchWideChar = v5;
  if ( v5 )
  {
    *(_OWORD *)charBuffer = 0LL;
    v7 = WindowsPreallocateStringBuffer(v5, charBuffer, (HSTRING_BUFFER *)&charBuffer[1]);
    if ( v7 < 0 )
      sub_1801E06CC(v7);
    MultiByteToWideChar(0xFDE9u, 0, v3, v4, charBuffer[0], cchWideChar);
    sub_180204DFC(charBuffer, a1);
    if ( charBuffer[1] )
      WindowsDeleteStringBuffer((HSTRING_BUFFER)charBuffer[1]);
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)a1 = 0LL;
  }
  return a1;
}
