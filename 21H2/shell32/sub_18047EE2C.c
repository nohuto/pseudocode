/*
 * XREFs of sub_18047EE2C @ 0x18047EE2C
 * Callers:
 *     sub_18048073C @ 0x18048073C (sub_18048073C.c)
 *     sub_180482320 @ 0x180482320 (sub_180482320.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180080A50 @ 0x180080A50 (sub_180080A50.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18047EE2C(IUnknown *a1, IID *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // edx
  LPITEMIDLIST v7; // rcx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  ppidl = 0LL;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  v4 = v3;
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    sub_180018090((__int64 *)&ppv);
    v5 = SHCreateItemFromIDList(ppidl, &riid, &ppv);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = sub_180080A50((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv, a2);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 745;
    }
    else
    {
      v6 = 744;
    }
    sub_1800D1940((int)retaddr, v6, (int)"onecoreuap\\internal\\shell\\inc\\private\\idllib.h", v5);
LABEL_9:
    sub_180018090((__int64 *)&ppv);
    goto LABEL_10;
  }
  sub_1800D1940((int)retaddr, 742, (int)"onecoreuap\\internal\\shell\\inc\\private\\idllib.h", v3);
LABEL_10:
  v7 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v7);
  return v4;
}
