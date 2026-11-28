/*
 * XREFs of sub_18014958C @ 0x18014958C
 * Callers:
 *     sub_18014DD30 @ 0x18014DD30 (sub_18014DD30.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     InterlockedPushEntrySList @ 0x180116F57 (InterlockedPushEntrySList.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_180149CFC @ 0x180149CFC (sub_180149CFC.c)
 *     sub_18014DCC4 @ 0x18014DCC4 (sub_18014DCC4.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     sub_1801FFC48 @ 0x1801FFC48 (sub_1801FFC48.c)
 *     sub_1801FFF50 @ 0x1801FFF50 (sub_1801FFF50.c)
 */

__int64 __fastcall sub_18014958C(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rsi
  _QWORD v7[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  signed __int64 v9; // [rsp+68h] [rbp-18h] BYREF

  v7[0] = a2;
  v7[3] = &qword_180702B58;
  _InterlockedIncrement64(&qword_180702B58);
  if ( qword_180702B50 )
  {
    sub_18014DCC4(&qword_180702B50, a2, *a3);
    _InterlockedDecrement64(&qword_180702B58);
  }
  else
  {
    _InterlockedDecrement64(&qword_180702B58);
    v7[1] = L"WindowsUdk.ApplicationModel.AppExtensions.AppExtensionCatalog";
    v7[2] = 61LL;
    sub_1801FFF50(string);
    sub_180149CFC(&v9, string);
    v5 = *(_QWORD *)sub_1801FFC48(&v9, v7);
    if ( v7[0] )
      sub_18014F8B4(v7);
    if ( v5 )
    {
      v7[4] = &qword_180702B58;
      _InterlockedIncrement64(&qword_180702B58);
      if ( !_InterlockedCompareExchange64(&qword_180702B50, v9, 0LL) )
      {
        v9 = 0LL;
        InterlockedPushEntrySList(&ListHead, &stru_180702B60);
      }
      sub_18014DCC4(&qword_180702B50, a2, *a3);
      _InterlockedDecrement64(&qword_180702B58);
    }
    else
    {
      sub_18014DCC4(&v9, a2, *a3);
    }
    sub_180124270(&v9);
  }
  return a2;
}
