/*
 * XREFs of sub_180123AAC @ 0x180123AAC
 * Callers:
 *     sub_1801242A8 @ 0x1801242A8 (sub_1801242A8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     InterlockedPushEntrySList @ 0x180116F57 (InterlockedPushEntrySList.c)
 *     sub_180123540 @ 0x180123540 (sub_180123540.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     sub_1801FF9F4 @ 0x1801FF9F4 (sub_1801FF9F4.c)
 *     sub_1801FFC48 @ 0x1801FFC48 (sub_1801FFC48.c)
 *     sub_1801FFF50 @ 0x1801FFF50 (sub_1801FFF50.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_180123AAC(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  _QWORD v5[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v7; // [rsp+68h] [rbp-18h] BYREF

  v5[0] = a2;
  v5[3] = &qword_180702A78;
  _InterlockedIncrement64(&qword_180702A78);
  if ( qword_180702A70 )
  {
    sub_180123540(&qword_180702A70, a2);
    _InterlockedDecrement64(&qword_180702A78);
  }
  else
  {
    _InterlockedDecrement64(&qword_180702A78);
    v5[1] = L"Windows.System.FolderLauncherOptions";
    v5[2] = 36LL;
    sub_1801FFF50(string);
    sub_1801FF9F4(&v7, string);
    v3 = *(_QWORD *)sub_1801FFC48(&v7, v5);
    if ( v5[0] )
      sub_18014F8B4(v5);
    if ( v3 )
    {
      v5[4] = &qword_180702A78;
      _InterlockedIncrement64(&qword_180702A78);
      if ( !_InterlockedCompareExchange64(&qword_180702A70, v7, 0LL) )
      {
        v7 = 0LL;
        InterlockedPushEntrySList(&ListHead, &stru_180702A80);
      }
      sub_180123540(&qword_180702A70, a2);
      _InterlockedDecrement64(&qword_180702A78);
    }
    else
    {
      sub_180123540(&v7, a2);
    }
    sub_180124270(&v7);
  }
  return a2;
}
