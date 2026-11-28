/*
 * XREFs of sub_18029EAB0 @ 0x18029EAB0
 * Callers:
 *     sub_1800EA1D4 @ 0x1800EA1D4 (sub_1800EA1D4.c)
 * Callees:
 *     sub_1800F2FC4 @ 0x1800F2FC4 (sub_1800F2FC4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029EAB0(__int64 a1, const ITEMIDLIST *a2, __int64 a3, DWORD *a4)
{
  HRESULT DWORD; // edi
  DWORD v6; // ecx
  IPropertyBag *propBag; // [rsp+30h] [rbp-28h] BYREF
  DWORD value; // [rsp+38h] [rbp-20h] BYREF

  DWORD = -2147467259;
  if ( a3 && sub_1800F2FC4(a2, a3, 5u, &stru_180620988, (void **)&propBag) >= 0 )
  {
    DWORD = PSPropertyBag_ReadDWORD(propBag, L"Mode", a4);
    if ( DWORD >= 0 && PSPropertyBag_ReadDWORD(propBag, L"FFlags", &value) >= 0 )
    {
      v6 = value;
      a4[1] &= 0xEFFFFFFE;
      a4[1] |= v6 & 0x10000001;
    }
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  return (unsigned int)DWORD;
}
