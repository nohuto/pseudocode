/*
 * XREFs of sub_18035B174 @ 0x18035B174
 * Callers:
 *     sub_18035C600 @ 0x18035C600 (sub_18035C600.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035B174(__int64 a1)
{
  LPWSTR ppszDisplay; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF
  IPropertyStore *pps; // [rsp+40h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, __int64, const IID *, IPropertyStore **))(**(_QWORD **)(a1 + 24) + 32LL))(
         *(_QWORD *)(a1 + 24),
         64LL,
         &stru_18061F1D8,
         &pps) >= 0 )
  {
    if ( PSGetPropertyDescription(&stru_180618218, &stru_180620708, &ppv) >= 0 )
    {
      if ( PSFormatPropertyValue(pps, (IPropertyDescription *)ppv, PDFF_DEFAULT, &ppszDisplay) >= 0 )
      {
        SetDlgItemTextW(*(HWND *)(a1 + 16), 257, ppszDisplay);
        CoTaskMemFree(ppszDisplay);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(IPropertyStore *))pps->lpVtbl->Release)(pps);
  }
  return 1LL;
}
