/*
 * XREFs of sub_1804342F0 @ 0x1804342F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804342F0(__int64 a1, int a2, __int64 a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064ACF0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  v5 = IUnknown_QueryService(*(IUnknown **)(a1 + 16), &stru_18061FB98, &stru_180620988, &ppvOut);
  if ( v5 >= 0 )
  {
    if ( a2 < 0 )
    {
      PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", 0);
      PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", 0);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
