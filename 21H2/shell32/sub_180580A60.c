/*
 * XREFs of sub_180580A60 @ 0x180580A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18024AC10 @ 0x18024AC10 (sub_18024AC10.c)
 *     sub_180547514 @ 0x180547514 (sub_180547514.c)
 *     sub_18057F744 @ 0x18057F744 (sub_18057F744.c)
 */

__int64 __fastcall sub_180580A60(__int64 a1, HSTRING a2, _DWORD *a3)
{
  const WCHAR *StringRawBuffer; // rbp
  int v6; // r14d
  char v7; // di
  unsigned int v8; // ebx
  HSTRING string; // [rsp+70h] [rbp+18h] BYREF

  if ( !a3 )
    sub_180547514();
  *a3 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v6 = sub_18024AC10(a2, &string, 0LL);
  if ( v6 >= 0 )
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v7 = 0;
  v8 = 0;
  do
  {
    if ( v8 >= 0x2C )
      break;
    if ( CompareStringOrdinal(StringRawBuffer, -1, (&off_180601730)[2 * v8], -1, 0) == 2 )
    {
      v7 = 1;
      *a3 = *((_DWORD *)&off_180601730 + 4 * v8 + 2);
    }
    ++v8;
  }
  while ( !v7 );
  if ( !v7 && !sub_18057F744((__int64)StringRawBuffer) )
    sub_180547514();
  WindowsDeleteString(string);
  return (unsigned int)v6;
}
