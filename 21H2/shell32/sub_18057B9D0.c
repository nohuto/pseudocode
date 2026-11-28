/*
 * XREFs of sub_18057B9D0 @ 0x18057B9D0
 * Callers:
 *     sub_18057B540 @ 0x18057B540 (sub_18057B540.c)
 *     sub_18057B854 @ 0x18057B854 (sub_18057B854.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_18057C49C @ 0x18057C49C (sub_18057C49C.c)
 */

__int64 __fastcall sub_18057B9D0(const WCHAR *a1, LPWSTR *a2)
{
  signed int v3; // ebx
  PSID Sid; // [rsp+38h] [rbp+10h]

  *a2 = 0LL;
  v3 = sub_18057C49C(a1);
  if ( v3 >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, a2) )
      v3 = 0;
    else
      v3 = sub_1800B4744();
    CoTaskMemFree(Sid);
  }
  return (unsigned int)v3;
}
