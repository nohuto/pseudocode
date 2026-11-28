/*
 * XREFs of sub_180129690 @ 0x180129690
 * Callers:
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     InterlockedPushEntrySList @ 0x180116F57 (InterlockedPushEntrySList.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_18012980C @ 0x18012980C (sub_18012980C.c)
 *     sub_18012A224 @ 0x18012A224 (sub_18012A224.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     sub_1801FFC48 @ 0x1801FFC48 (sub_1801FFC48.c)
 *     sub_1801FFF50 @ 0x1801FFF50 (sub_1801FFF50.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180129690(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  unsigned int v5; // ebx
  _QWORD v6[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  signed __int64 v8; // [rsp+68h] [rbp-18h] BYREF

  v6[3] = &qword_180702AB8;
  _InterlockedIncrement64(&qword_180702AB8);
  if ( qword_180702AB0 )
  {
    result = sub_18012A224(&qword_180702AB0, *a2);
    _InterlockedDecrement64(&qword_180702AB8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180702AB8);
    v6[1] = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
    v6[2] = 53LL;
    sub_1801FFF50(string);
    sub_18012980C(&v8, string);
    v4 = *(_QWORD *)sub_1801FFC48(&v8, v6);
    if ( v6[0] )
      sub_18014F8B4(v6);
    if ( v4 )
    {
      v6[4] = &qword_180702AB8;
      _InterlockedIncrement64(&qword_180702AB8);
      if ( !_InterlockedCompareExchange64(&qword_180702AB0, v8, 0LL) )
      {
        v8 = 0LL;
        InterlockedPushEntrySList(&ListHead, &stru_180702AC0);
      }
      v5 = sub_18012A224(&qword_180702AB0, *a2);
      _InterlockedDecrement64(&qword_180702AB8);
    }
    else
    {
      v5 = sub_18012A224(&v8, *a2);
    }
    sub_180124270(&v8);
    return v5;
  }
  return result;
}
