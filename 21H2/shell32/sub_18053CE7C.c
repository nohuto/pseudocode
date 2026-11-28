/*
 * XREFs of sub_18053CE7C @ 0x18053CE7C
 * Callers:
 *     sub_18053D5EC @ 0x18053D5EC (sub_18053D5EC.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18054267C @ 0x18054267C (sub_18054267C.c)
 */

HRESULT __fastcall sub_18053CE7C(void *a1, IUnknown *a2, IUnknown *a3)
{
  HRESULT result; // eax
  __int64 v5; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp+20h] BYREF

  pv = a1;
  result = IUnknown_QueryService(a2, &SID_STopLevelBrowser, &stru_18061E378, &ppvOut);
  if ( result >= 0 )
  {
    if ( SHGetIDListFromObject(a3, &ppidl) >= 0 )
    {
      if ( (int)sub_18054267C(v5, 0LL, ppidl, &pv) >= 0 )
      {
        (*(void (__fastcall **)(void *, LPVOID, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, pv, 524289LL);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(ppidl);
    }
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
