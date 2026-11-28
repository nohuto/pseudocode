/*
 * XREFs of sub_18029AB74 @ 0x18029AB74
 * Callers:
 *     sub_18029A6D8 @ 0x18029A6D8 (sub_18029A6D8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18029AB74(__int64 a1, HWND a2)
{
  HRESULT result; // eax
  HWND DlgItem; // rax
  IPropertyBag *propBag; // [rsp+30h] [rbp-448h] BYREF
  WCHAR value[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR String2[264]; // [rsp+250h] [rbp-228h] BYREF

  result = SHGetViewStatePropertyBag(*(LPCITEMIDLIST *)(a1 + 24), L"Shell", 0x10u, &stru_180620988, (void **)&propBag);
  if ( result >= 0 )
  {
    if ( PSPropertyBag_ReadStr(propBag, L"FolderType", value, 260) >= 0
      && value[0]
      && PSPropertyBag_ReadStr(*(IPropertyBag **)(a1 + 32), L"FolderType", String2, 260) >= 0
      && !lstrcmpiW(value, String2) )
    {
      DlgItem = GetDlgItem(a2, 14177);
      SendMessageW(DlgItem, 0xF1u, 1uLL, 0LL);
    }
    return ((__int64 (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  return result;
}
