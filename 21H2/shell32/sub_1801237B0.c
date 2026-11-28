/*
 * XREFs of sub_1801237B0 @ 0x1801237B0
 * Callers:
 *     sub_1801242A8 @ 0x1801242A8 (sub_1801242A8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     InterlockedPushEntrySList @ 0x180116F57 (InterlockedPushEntrySList.c)
 *     sub_180123514 @ 0x180123514 (sub_180123514.c)
 *     sub_180123C24 @ 0x180123C24 (sub_180123C24.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_180124824 @ 0x180124824 (sub_180124824.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     sub_1801FFC48 @ 0x1801FFC48 (sub_1801FFC48.c)
 *     sub_1801FFF50 @ 0x1801FFF50 (sub_1801FFF50.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801237B0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rsi
  _QWORD v7[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  signed __int64 v9; // [rsp+68h] [rbp-18h] BYREF

  v7[0] = a2;
  v7[3] = &qword_180702A98;
  _InterlockedIncrement64(&qword_180702A98);
  if ( qword_180702A90 )
  {
    sub_180123514(a3, a2);
    _InterlockedDecrement64(&qword_180702A98);
  }
  else
  {
    _InterlockedDecrement64(&qword_180702A98);
    v7[1] = L"Windows.System.Launcher";
    v7[2] = 23LL;
    sub_1801FFF50(string);
    sub_180123C24(&v9, string);
    v5 = *(_QWORD *)sub_1801FFC48(&v9, v7);
    if ( v7[0] )
      sub_18014F8B4(v7);
    if ( v5 )
    {
      v7[4] = &qword_180702A98;
      _InterlockedIncrement64(&qword_180702A98);
      if ( !_InterlockedCompareExchange64(&qword_180702A90, v9, 0LL) )
      {
        v9 = 0LL;
        InterlockedPushEntrySList(&ListHead, &ListEntry);
      }
      sub_180123514(a3, a2);
      _InterlockedDecrement64(&qword_180702A98);
    }
    else
    {
      sub_180124824(&v9, a2, *a3, a3[1]);
    }
    sub_180124270(&v9);
  }
  return a2;
}
