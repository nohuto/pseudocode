/*
 * XREFs of sub_1803414B0 @ 0x1803414B0
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x180056480 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800B8D60 @ 0x1800B8D60 (sub_1800B8D60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803414B0(__int64 a1, __int64 a2)
{
  int DWORD; // ebx
  IPropertyBag *propBag; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+28h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-10h] BYREF

  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  DWORD = sub_1800B8D60(a1, (__int64)L"Post Enumeration Operation Hints", (__int64)&stru_180620988, &propBag);
  if ( DWORD >= 0 )
  {
    ppv = 0LL;
    PSPropertyBag_ReadUnknown(propBag, L"Sort Columns", &stru_180622208, &ppv);
    punk = 0LL;
    PSPropertyBag_ReadUnknown(propBag, L"Prop List", &stru_180618118, (void **)&punk);
    DWORD = PSPropertyBag_ReadDWORD(propBag, L"Max Results", (DWORD *)a2);
    if ( DWORD >= 0 )
    {
      IUnknown_Set((IUnknown **)(a2 + 8), (IUnknown *)ppv);
      IUnknown_Set((IUnknown **)(a2 + 16), punk);
    }
    sub_180034C40((__int64 *)&ppv);
    sub_180034C40((__int64 *)&punk);
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  return (unsigned int)DWORD;
}
