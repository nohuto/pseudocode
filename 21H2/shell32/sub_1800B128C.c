/*
 * XREFs of sub_1800B128C @ 0x1800B128C
 * Callers:
 *     sub_1800B11AC @ 0x1800B11AC (sub_1800B11AC.c)
 *     sub_1803CEE1C @ 0x1803CEE1C (sub_1803CEE1C.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_1800B128C(const WCHAR *a1, WCHAR *a2, DWORD a3)
{
  unsigned int v4; // ebx
  DWORD LongPathNameW; // eax
  __int64 v6; // rcx

  v4 = 0;
  LongPathNameW = GetLongPathNameW(a1, a2, a3);
  if ( LongPathNameW )
  {
    if ( LongPathNameW > a3 )
      return (unsigned int)-2147024774;
  }
  else
  {
    return (unsigned int)sub_1800B4744(v6);
  }
  return v4;
}
