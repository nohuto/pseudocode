/*
 * XREFs of sub_1803B95E8 @ 0x1803B95E8
 * Callers:
 *     sub_1803B5748 @ 0x1803B5748 (sub_1803B5748.c)
 * Callees:
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 */

bool __fastcall sub_1803B95E8(_QWORD *a1, const WCHAR *a2)
{
  bool v4; // bl
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+40h] [rbp-18h]
  LPCWCH v8; // [rsp+70h] [rbp+18h] BYREF
  LPCWCH lpString2; // [rsp+78h] [rbp+20h] BYREF

  v7 = 2;
  v6 = xmmword_180626208;
  v4 = 0;
  if ( (int)sub_180205848(a1, &v6, &lpString2) >= 0 )
  {
    if ( CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2 )
    {
      v4 = 1;
    }
    else
    {
      v7 = 9;
      v6 = xmmword_1806261F0;
      if ( (int)sub_180205848(a1, &v6, &v8) >= 0 )
      {
        v4 = CompareStringOrdinal(a2, -1, v8, -1, 1) == 2;
        CoTaskMemFree((LPVOID)v8);
      }
    }
    CoTaskMemFree((LPVOID)lpString2);
  }
  return v4;
}
