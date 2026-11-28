/*
 * XREFs of sub_180374FF0 @ 0x180374FF0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_180374FF0(__int64 a1, const void *a2, const WCHAR *a3)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( SetVolumeLabelW((LPCWSTR)a2, a3) )
    SHChangeNotify(0x20000, 5u, a2, a2);
  else
    return (unsigned int)sub_1800B4744();
  return v4;
}
