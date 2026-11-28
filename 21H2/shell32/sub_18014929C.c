/*
 * XREFs of sub_18014929C @ 0x18014929C
 * Callers:
 *     sub_18014AD24 @ 0x18014AD24 (sub_18014AD24.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     InterlockedPushEntrySList @ 0x180116F57 (InterlockedPushEntrySList.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_180149EB8 @ 0x180149EB8 (sub_180149EB8.c)
 *     sub_18014B31C @ 0x18014B31C (sub_18014B31C.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     sub_1801FFC48 @ 0x1801FFC48 (sub_1801FFC48.c)
 *     sub_1801FFF50 @ 0x1801FFF50 (sub_1801FFF50.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18014929C(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  _QWORD v5[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  signed __int64 v7; // [rsp+68h] [rbp-18h] BYREF

  v5[0] = a2;
  v5[3] = &qword_180702BB8;
  _InterlockedIncrement64(&qword_180702BB8);
  if ( qword_180702BB0 )
  {
    sub_18014B31C(&qword_180702BB0, a2);
    _InterlockedDecrement64(&qword_180702BB8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180702BB8);
    v5[1] = L"WindowsUdk.Services.Iris.IrisService";
    v5[2] = 36LL;
    sub_1801FFF50(string);
    sub_180149EB8(&v7, string);
    v3 = *(_QWORD *)sub_1801FFC48(&v7, v5);
    if ( v5[0] )
      sub_18014F8B4(v5);
    if ( v3 )
    {
      v5[4] = &qword_180702BB8;
      _InterlockedIncrement64(&qword_180702BB8);
      if ( !_InterlockedCompareExchange64(&qword_180702BB0, v7, 0LL) )
      {
        v7 = 0LL;
        InterlockedPushEntrySList(&ListHead, &stru_180702BC0);
      }
      sub_18014B31C(&qword_180702BB0, a2);
      _InterlockedDecrement64(&qword_180702BB8);
    }
    else
    {
      sub_18014B31C(&v7, a2);
    }
    sub_180124270(&v7);
  }
  return a2;
}
