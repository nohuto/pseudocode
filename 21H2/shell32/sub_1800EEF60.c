/*
 * XREFs of sub_1800EEF60 @ 0x1800EEF60
 * Callers:
 *     sub_1800EED7C @ 0x1800EED7C (sub_1800EED7C.c)
 *     sub_1800EF7D0 @ 0x1800EF7D0 (sub_1800EF7D0.c)
 * Callees:
 *     sub_1800EF030 @ 0x1800EF030 (sub_1800EF030.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EEF60(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        IUnknown *punk,
        __int64 a8,
        __int64 a9)
{
  IUnknown_QueryService(punk, &stru_18061FC48, &stru_180621070, (void **)(a1 + 128));
  sub_1800EF030(punk, a1 + 120);
  *(_QWORD *)(a1 + 64) = a2;
  *(_QWORD *)(a1 + 96) = a3;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 8));
  *(_QWORD *)(a1 + 104) = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a4 + 8));
  *(_QWORD *)(a1 + 112) = a5;
  _InterlockedIncrement((volatile signed __int32 *)(a5 + 124));
  *(_BYTE *)(a1 + 90) = a6;
  if ( a8 )
  {
    *(_BYTE *)(a1 + 88) = 1;
    *(_QWORD *)(a1 + 72) = a8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a8 + 8LL))(a8);
    *(_QWORD *)(a1 + 80) = a9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a9 + 8LL))(a9);
  }
  return 0LL;
}
