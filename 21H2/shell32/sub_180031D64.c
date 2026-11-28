/*
 * XREFs of sub_180031D64 @ 0x180031D64
 * Callers:
 *     sub_180031680 @ 0x180031680 (sub_180031680.c)
 *     sub_180031C9C @ 0x180031C9C (sub_180031C9C.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_180031E50 @ 0x180031E50 (sub_180031E50.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

DWORD __fastcall sub_180031D64(__int64 a1)
{
  DWORD result; // eax
  IPropertyBag *propBag; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v4[4]; // [rsp+28h] [rbp-20h] BYREF
  INT value; // [rsp+2Ch] [rbp-1Ch]

  result = SHRestricted(REST_NOSAVESET);
  if ( !result && *(_QWORD *)(a1 + 152) )
  {
    if ( !GetSystemMetrics(67) )
    {
      (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 152) + 88LL))(*(_QWORD *)(a1 + 152), v4);
      if ( (int)sub_180031E50(a1 + 64, 5LL, &stru_180620988, &propBag) >= 0 )
      {
        PSPropertyBag_WriteInt(propBag, L"FFlags", value);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
    }
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 152) + 104LL))(*(_QWORD *)(a1 + 152));
  }
  return result;
}
