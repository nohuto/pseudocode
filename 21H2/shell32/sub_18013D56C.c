/*
 * XREFs of sub_18013D56C @ 0x18013D56C
 * Callers:
 *     sub_18013EC04 @ 0x18013EC04 (sub_18013EC04.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     InterlockedPushEntrySList @ 0x180116F57 (InterlockedPushEntrySList.c)
 *     sub_180124270 @ 0x180124270 (sub_180124270.c)
 *     sub_18013C564 @ 0x18013C564 (sub_18013C564.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 *     sub_1801FF9F4 @ 0x1801FF9F4 (sub_1801FF9F4.c)
 *     sub_1801FFC48 @ 0x1801FFC48 (sub_1801FFC48.c)
 *     sub_1801FFF50 @ 0x1801FFF50 (sub_1801FFF50.c)
 */

_QWORD *__fastcall sub_18013D56C(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  _QWORD v5[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v7; // [rsp+68h] [rbp-18h] BYREF

  v5[0] = a2;
  v5[3] = &qword_180703D98;
  _InterlockedIncrement64(&qword_180703D98);
  if ( qword_180703D90 )
  {
    sub_18013C564(&qword_180703D90, a2);
    _InterlockedDecrement64(&qword_180703D98);
  }
  else
  {
    _InterlockedDecrement64(&qword_180703D98);
    v5[1] = L"WindowsUdk.System.UserProfile.UserProfilePersonalizationSettings";
    v5[2] = 64LL;
    sub_1801FFF50(string);
    sub_1801FF9F4(&v7, string);
    v3 = *(_QWORD *)sub_1801FFC48(&v7, v5);
    if ( v5[0] )
      sub_18014F8B4(v5);
    if ( v3 )
    {
      v5[4] = &qword_180703D98;
      _InterlockedIncrement64(&qword_180703D98);
      if ( !_InterlockedCompareExchange64(&qword_180703D90, v7, 0LL) )
      {
        v7 = 0LL;
        InterlockedPushEntrySList(&ListHead, &stru_180703DA0);
      }
      sub_18013C564(&qword_180703D90, a2);
      _InterlockedDecrement64(&qword_180703D98);
    }
    else
    {
      sub_18013C564(&v7, a2);
    }
    sub_180124270(&v7);
  }
  return a2;
}
