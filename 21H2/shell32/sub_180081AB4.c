/*
 * XREFs of sub_180081AB4 @ 0x180081AB4
 * Callers:
 *     sub_1800819F8 @ 0x1800819F8 (sub_1800819F8.c)
 *     sub_18020D9F0 @ 0x18020D9F0 (sub_18020D9F0.c)
 *     sub_1802692F4 @ 0x1802692F4 (sub_1802692F4.c)
 *     sub_18029C4FC @ 0x18029C4FC (sub_18029C4FC.c)
 *     sub_1802D5948 @ 0x1802D5948 (sub_1802D5948.c)
 *     sub_1802DDB14 @ 0x1802DDB14 (sub_1802DDB14.c)
 *     sub_18030E790 @ 0x18030E790 (sub_18030E790.c)
 *     sub_1803383BC @ 0x1803383BC (sub_1803383BC.c)
 *     sub_180368200 @ 0x180368200 (sub_180368200.c)
 *     sub_180368290 @ 0x180368290 (sub_180368290.c)
 *     sub_1803844D0 @ 0x1803844D0 (sub_1803844D0.c)
 *     sub_1803D7F78 @ 0x1803D7F78 (sub_1803D7F78.c)
 *     sub_18043E9CC @ 0x18043E9CC (sub_18043E9CC.c)
 *     sub_180441B50 @ 0x180441B50 (sub_180441B50.c)
 *     sub_180448460 @ 0x180448460 (sub_180448460.c)
 *     sub_180448940 @ 0x180448940 (sub_180448940.c)
 *     sub_180466250 @ 0x180466250 (sub_180466250.c)
 *     sub_1804ADBC0 @ 0x1804ADBC0 (sub_1804ADBC0.c)
 *     sub_1804AE43C @ 0x1804AE43C (sub_1804AE43C.c)
 *     sub_1804CBA20 @ 0x1804CBA20 (sub_1804CBA20.c)
 *     sub_1804CBAF0 @ 0x1804CBAF0 (sub_1804CBAF0.c)
 *     sub_18051561C @ 0x18051561C (sub_18051561C.c)
 *     sub_18051C544 @ 0x18051C544 (sub_18051C544.c)
 *     sub_18051DD94 @ 0x18051DD94 (sub_18051DD94.c)
 *     sub_18051E690 @ 0x18051E690 (sub_18051E690.c)
 *     sub_180531AA8 @ 0x180531AA8 (sub_180531AA8.c)
 *     sub_1805395A0 @ 0x1805395A0 (sub_1805395A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180081AB4(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        __int64 a2,
        _QWORD *a3,
        LPVOID *a4)
{
  int v7; // edi
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  if ( a4 )
    *a4 = 0LL;
  *a3 = 0LL;
  v7 = (**a1)(a1, &unk_18061F258, &v10);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v10 + 32LL))(v10, 0LL, &v9, a4);
    if ( v7 >= 0 )
    {
      v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v9)(v9, a2, a3);
      if ( v7 < 0 && a4 )
      {
        CoTaskMemFree(*a4);
        *a4 = 0LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
