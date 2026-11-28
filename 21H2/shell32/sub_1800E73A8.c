/*
 * XREFs of sub_1800E73A8 @ 0x1800E73A8
 * Callers:
 *     sub_1800E7520 @ 0x1800E7520 (sub_1800E7520.c)
 *     sub_1800E979C @ 0x1800E979C (sub_1800E979C.c)
 * Callees:
 *     sub_1800EFFF4 @ 0x1800EFFF4 (sub_1800EFFF4.c)
 *     sub_1800F2F50 @ 0x1800F2F50 (sub_1800F2F50.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800E73A8(__int64 a1, __int64 a2)
{
  IPropertyBag *propBag; // [rsp+20h] [rbp-28h] BYREF
  DWORD value[2]; // [rsp+28h] [rbp-20h] BYREF

  if ( a2 )
  {
    if ( *(char *)(a1 + 288) >= 0 )
    {
      sub_1800EFFF4();
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 104LL))(a2);
      if ( *(_QWORD *)(a1 + 472) )
      {
        if ( (int)sub_1800F2F50(a1 + 136, 5LL, &stru_180620988, &propBag) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, DWORD *))(*(_QWORD *)a2 + 88LL))(a2, value) >= 0 )
          {
            PSPropertyBag_WriteDWORD(propBag, L"Mode", value[0]);
            PSPropertyBag_WriteDWORD(propBag, L"FFlags", value[1] & 0x10000001);
          }
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
        }
      }
    }
  }
}
