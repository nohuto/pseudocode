/*
 * XREFs of sub_18034B850 @ 0x18034B850
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18034C118 @ 0x18034C118 (sub_18034C118.c)
 *     sub_18034C434 @ 0x18034C434 (sub_18034C434.c)
 *     sub_18034C938 @ 0x18034C938 (sub_18034C938.c)
 */

__int64 __fastcall sub_18034B850(__int64 a1, const WCHAR *a2)
{
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( StrCmpICW(a2, L"SearchText") )
  {
    if ( !StrCmpICW(a2, L"ControlPanelNavLinks")
      && *(_DWORD *)(a1 + 40) == 2
      && IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_18061FB88, &stru_180620988, &ppvOut) >= 0 )
    {
      if ( PSPropertyBag_ReadUnknown((IPropertyBag *)ppvOut, L"ControlPanelNavLinks", &iid, &ppv) >= 0 )
      {
        sub_18034C938(a1 - 224, ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  else if ( (int)sub_18034C118(a1 - 224) >= 0 && *(_QWORD *)(a1 + 88) )
  {
    sub_18034C434(a1 - 224);
  }
  return 0LL;
}
