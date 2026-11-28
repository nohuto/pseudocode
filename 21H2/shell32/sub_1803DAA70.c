/*
 * XREFs of sub_1803DAA70 @ 0x1803DAA70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_1800B8D60 @ 0x1800B8D60 (sub_1800B8D60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803AA0F4 @ 0x1803AA0F4 (sub_1803AA0F4.c)
 */

__int64 __fastcall sub_1803DAA70(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 *a4)
{
  HRESULT v7; // ebx
  IPropertyBag *propBag; // [rsp+20h] [rbp-38h] BYREF
  PWSTR value; // [rsp+28h] [rbp-30h] BYREF

  if ( a2 )
  {
    value = 0LL;
    if ( (int)sub_1800B8D60(a2, (__int64)L"SHBindCtxPropertyBag", (__int64)&stru_180620988, &propBag) >= 0 )
    {
      v7 = PSPropertyBag_ReadStrAlloc(propBag, L"ExplicitProgid", &value);
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      if ( v7 >= 0 )
      {
        sub_1803AA0F4(a2);
        CoTaskMemFree(value);
      }
    }
  }
  return sub_18004BD04(a3, a4);
}
