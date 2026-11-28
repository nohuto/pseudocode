/*
 * XREFs of sub_180149894 @ 0x180149894
 * Callers:
 *     sub_18014C8E0 @ 0x18014C8E0 (sub_18014C8E0.c)
 *     sub_18014D0C4 @ 0x18014D0C4 (sub_18014D0C4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     InterlockedPushEntrySList @ 0x180116F57 (InterlockedPushEntrySList.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_180149CFC @ 0x180149CFC (sub_180149CFC.c)
 *     sub_18014AB98 @ 0x18014AB98 (sub_18014AB98.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     sub_1801FFC48 @ 0x1801FFC48 (sub_1801FFC48.c)
 *     sub_1801FFF50 @ 0x1801FFF50 (sub_1801FFF50.c)
 */

// Hidden C++ exception states: #wind=3
__int64 sub_180149894()
{
  __int64 result; // rax
  __int64 v1; // rbx
  _QWORD v2[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  signed __int64 v4; // [rsp+68h] [rbp-18h] BYREF

  v2[3] = &qword_180702B38;
  _InterlockedIncrement64(&qword_180702B38);
  if ( qword_180702B30 )
  {
    result = sub_18014AB98(&qword_180702B30);
    _InterlockedDecrement64(&qword_180702B38);
  }
  else
  {
    _InterlockedDecrement64(&qword_180702B38);
    v2[1] = L"WindowsUdk.ApplicationModel.AppExtensions.AppExtensionCatalog";
    v2[2] = 61LL;
    sub_1801FFF50(string);
    sub_180149CFC(&v4, string);
    v1 = *(_QWORD *)sub_1801FFC48(&v4, v2);
    if ( v2[0] )
      sub_18014F8B4(v2);
    if ( v1 )
    {
      v2[4] = &qword_180702B38;
      _InterlockedIncrement64(&qword_180702B38);
      if ( !_InterlockedCompareExchange64(&qword_180702B30, v4, 0LL) )
      {
        v4 = 0LL;
        InterlockedPushEntrySList(&ListHead, &stru_180702B40);
      }
      sub_18014AB98(&qword_180702B30);
      _InterlockedDecrement64(&qword_180702B38);
    }
    else
    {
      sub_18014AB98(&v4);
    }
    return sub_180124270(&v4);
  }
  return result;
}
