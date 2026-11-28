/*
 * XREFs of ?TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18010DA00
 * Callers:
 *     <none>
 * Callees:
 *     INamedPropertyStore_GetString @ 0x1800D0FBC (INamedPropertyStore_GetString.c)
 *     ?SkuEquals@@YAJPEBGPEAH@Z @ 0x18010DA78 (-SkuEquals@@YAJPEBGPEAH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall TaskCondEval_SkuEquals(struct INamedPropertyStore *a1, int *a2)
{
  int String; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  String = INamedPropertyStore_GetString((__int64 *)a1, (__int64)L"Sku", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = SkuEquals((LPCWSTR)pv, a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)String;
}
