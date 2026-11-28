/*
 * XREFs of sub_18034C118 @ 0x18034C118
 * Callers:
 *     sub_18034B410 @ 0x18034B410 (sub_18034B410.c)
 *     sub_18034B850 @ 0x18034B850 (sub_18034B850.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18034C118(__int64 a1)
{
  HRESULT Str; // esi
  void *ppvOut; // [rsp+20h] [rbp-238h] BYREF
  WCHAR value[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( *(_DWORD *)(a1 + 264) == 2 )
  {
    *(_BYTE *)(a1 + 272) = 0;
    return 0;
  }
  else
  {
    Str = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFrameManager, &stru_180620988, &ppvOut);
    if ( Str >= 0 )
    {
      Str = PSPropertyBag_ReadStr((IPropertyBag *)ppvOut, L"SearchText", value, 260);
      if ( Str >= 0 )
        *(_BYTE *)(a1 + 272) = value[0] != 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)Str;
}
