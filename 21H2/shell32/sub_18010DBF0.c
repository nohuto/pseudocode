/*
 * XREFs of sub_18010DBF0 @ 0x18010DBF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006554C @ 0x18006554C (sub_18006554C.c)
 *     sub_18010DC68 @ 0x18010DC68 (sub_18010DC68.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18010DBF0(__int64 *a1, _DWORD *a2)
{
  int v2; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v2 = sub_18006554C(a1, (__int64)L"Sku", (PWSTR *)&pv);
  if ( v2 >= 0 )
  {
    v2 = sub_18010DC68((LPCWSTR)pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v2;
}
