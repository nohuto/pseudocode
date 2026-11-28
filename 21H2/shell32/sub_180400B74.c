/*
 * XREFs of sub_180400B74 @ 0x180400B74
 * Callers:
 *     sub_1804005B0 @ 0x1804005B0 (sub_1804005B0.c)
 *     sub_180400760 @ 0x180400760 (sub_180400760.c)
 *     sub_180400C20 @ 0x180400C20 (sub_180400C20.c)
 *     sub_180400D00 @ 0x180400D00 (sub_180400D00.c)
 *     sub_1804042F0 @ 0x1804042F0 (sub_1804042F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180400B74(HSTRING a1)
{
  unsigned int v1; // esi
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v3; // rbp
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx

  v1 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  v3 = StringRawBuffer;
  v4 = -1LL;
  do
    ++v4;
  while ( StringRawBuffer[v4] );
  v5 = 0LL;
  do
  {
    if ( v5 >= 6 )
      break;
    if ( (unsigned __int64)*(&off_1805FA610 + v5 + 1) <= v4
      && CompareStringOrdinal(
           (&off_1805FA610)[v5],
           *((_DWORD *)&off_1805FA610 + 2 * v5 + 2),
           v3,
           *((_DWORD *)&off_1805FA610 + 2 * v5 + 2),
           1) == 2 )
    {
      v1 = (unsigned int)(&off_1805FA610)[v5 + 1];
    }
    v5 += 3LL;
  }
  while ( !v1 );
  return v1;
}
