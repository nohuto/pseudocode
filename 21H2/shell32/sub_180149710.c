/*
 * XREFs of sub_180149710 @ 0x180149710
 * Callers:
 *     sub_18014AD24 @ 0x18014AD24 (sub_18014AD24.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     InterlockedPushEntrySList @ 0x180116F57 (InterlockedPushEntrySList.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_180124710 @ 0x180124710 (sub_180124710.c)
 *     sub_180149E24 @ 0x180149E24 (sub_180149E24.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     sub_1801FFC48 @ 0x1801FFC48 (sub_1801FFC48.c)
 *     sub_1801FFF50 @ 0x1801FFF50 (sub_1801FFF50.c)
 */

_QWORD *__fastcall sub_180149710(__int64 a1, _QWORD *a2, _QWORD **a3)
{
  __int64 v5; // rsi
  _QWORD v7[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v9; // [rsp+68h] [rbp-18h] BYREF

  v7[0] = a2;
  v7[3] = &qword_180702B98;
  _InterlockedIncrement64(&qword_180702B98);
  if ( qword_180702B90 )
  {
    sub_180124710(&qword_180702B90, a2, *a3);
    _InterlockedDecrement64(&qword_180702B98);
  }
  else
  {
    _InterlockedDecrement64(&qword_180702B98);
    v7[1] = L"WindowsUdk.Services.Iris.IrisCreative";
    v7[2] = 37LL;
    sub_1801FFF50(string);
    sub_180149E24(&v9, string);
    v5 = *(_QWORD *)sub_1801FFC48(&v9, v7);
    if ( v7[0] )
      sub_18014F8B4(v7);
    if ( v5 )
    {
      v7[4] = &qword_180702B98;
      _InterlockedIncrement64(&qword_180702B98);
      if ( !_InterlockedCompareExchange64(&qword_180702B90, v9, 0LL) )
      {
        v9 = 0LL;
        InterlockedPushEntrySList(&ListHead, &stru_180702BA0);
      }
      sub_180124710(&qword_180702B90, a2, *a3);
      _InterlockedDecrement64(&qword_180702B98);
    }
    else
    {
      sub_180124710(&v9, a2, *a3);
    }
    sub_180124270(&v9);
  }
  return a2;
}
