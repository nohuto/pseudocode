/*
 * XREFs of sub_180399170 @ 0x180399170
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_180399170(__int64 a1, const WCHAR *a2, DWORD a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( !SetFileAttributesW(a2, a3) )
    return (unsigned int)sub_1800B4744();
  return v3;
}
