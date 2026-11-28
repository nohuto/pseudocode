/*
 * XREFs of sub_180281FC0 @ 0x180281FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180282C0C @ 0x180282C0C (sub_180282C0C.c)
 *     sub_180285828 @ 0x180285828 (sub_180285828.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180281FC0(__int64 a1, __int64 a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST v4; // rcx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h]
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF

  punk = 0LL;
  v3 = sub_180285828(a1, a2, &punk);
  if ( v3 >= 0 )
  {
    if ( !punk )
      v3 = -2147467259;
    if ( v3 >= 0 )
    {
      ppidl = 0LL;
      v3 = SHGetIDListFromObject(punk, &ppidl);
      if ( v3 >= 0 )
      {
        pv = 0LL;
        v3 = sub_180282C0C(ppidl);
        if ( v3 >= 0 )
        {
          ppvOut = 0LL;
          v3 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &SID_STopLevelBrowser, &stru_18061E378, &ppvOut);
          if ( v3 >= 0 )
            v3 = (*(__int64 (__fastcall **)(void *, LPVOID, __int64))(*(_QWORD *)ppvOut + 88LL))(ppvOut, pv, 1LL);
          sub_1800056F0((__int64 *)&ppvOut);
        }
        CoTaskMemFree(pv);
      }
      v4 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v4);
    }
  }
  sub_1800056F0((__int64 *)&punk);
  return (unsigned int)v3;
}
