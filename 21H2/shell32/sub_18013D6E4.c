/*
 * XREFs of sub_18013D6E4 @ 0x18013D6E4
 * Callers:
 *     sub_1801454D4 @ 0x1801454D4 (sub_1801454D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     InterlockedPushEntrySList @ 0x180116F57 (InterlockedPushEntrySList.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_18013DA40 @ 0x18013DA40 (sub_18013DA40.c)
 *     sub_180140E58 @ 0x180140E58 (sub_180140E58.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     sub_1801FFC48 @ 0x1801FFC48 (sub_1801FFC48.c)
 *     sub_1801FFF50 @ 0x1801FFF50 (sub_1801FFF50.c)
 */

// Hidden C++ exception states: #wind=3
char sub_18013D6E4()
{
  char result; // al
  __int64 v1; // rbx
  __int64 v2; // rbx
  _QWORD v3[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  signed __int64 v5; // [rsp+68h] [rbp-18h] BYREF

  v3[3] = &qword_180702AE8;
  _InterlockedIncrement64(&qword_180702AE8);
  if ( qword_180702AE0 )
  {
    result = sub_180140E58(&qword_180702AE0);
    _InterlockedDecrement64(&qword_180702AE8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180702AE8);
    v3[1] = L"WindowsUdk.System.Profile.IntegratedServicesGeographicRegionPolicies";
    v3[2] = 68LL;
    sub_1801FFF50(string);
    sub_18013DA40(&v5, string);
    v1 = *(_QWORD *)sub_1801FFC48(&v5, v3);
    if ( v3[0] )
      sub_18014F8B4(v3);
    if ( v1 )
    {
      v3[4] = &qword_180702AE8;
      _InterlockedIncrement64(&qword_180702AE8);
      if ( !_InterlockedCompareExchange64(&qword_180702AE0, v5, 0LL) )
      {
        v5 = 0LL;
        InterlockedPushEntrySList(&ListHead, &stru_180702AF0);
      }
      LOBYTE(v2) = sub_180140E58(&qword_180702AE0);
      _InterlockedDecrement64(&qword_180702AE8);
    }
    else
    {
      v2 = (unsigned __int8)sub_180140E58(&v5);
    }
    sub_180124270(&v5);
    return v2;
  }
  return result;
}
