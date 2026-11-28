/*
 * XREFs of sub_180284720 @ 0x180284720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180285F9C @ 0x180285F9C (sub_180285F9C.c)
 *     sub_18053A704 @ 0x18053A704 (sub_18053A704.c)
 */

__int64 __fastcall sub_180284720(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v5; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 2;
  v5 = sub_180285F9C(a1, &pv);
  if ( v5 >= 0 )
  {
    *a4 = (unsigned int)sub_18053A704((LPCWSTR)pv) == 0 ? 2 : 0;
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
