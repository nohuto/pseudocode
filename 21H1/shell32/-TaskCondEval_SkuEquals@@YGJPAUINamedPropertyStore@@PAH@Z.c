/*
 * XREFs of ?TaskCondEval_SkuEquals@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x698A8830
 * Callers:
 *     <none>
 * Callees:
 *     ?SkuEquals@@YGJPBGPAH@Z @ 0x698A8B0D (-SkuEquals@@YGJPBGPAH@Z.c)
 *     _INamedPropertyStore_GetString@12 @ 0x698A8BE9 (_INamedPropertyStore_GetString@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall TaskCondEval_SkuEquals(struct INamedPropertyStore *a1, int *a2)
{
  int String; // esi
  const unsigned __int16 *v4; // [esp+0h] [ebp-10h]
  int *v5; // [esp+4h] [ebp-Ch]
  LPVOID pv; // [esp+8h] [ebp-8h] BYREF

  *a2 = 0;
  String = INamedPropertyStore_GetString(a1, (unsigned int)L"Sku", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = SkuEquals(v4, v5);
    CoTaskMemFree(pv);
  }
  return String;
}
