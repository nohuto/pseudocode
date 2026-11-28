/*
 * XREFs of sub_180475F08 @ 0x180475F08
 * Callers:
 *     sub_180330EE0 @ 0x180330EE0 (sub_180330EE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180475FC8 @ 0x180475FC8 (sub_180475FC8.c)
 *     sub_18047603C @ 0x18047603C (sub_18047603C.c)
 *     sub_180476274 @ 0x180476274 (sub_180476274.c)
 *     sub_1804762A0 @ 0x1804762A0 (sub_1804762A0.c)
 *     sub_180476394 @ 0x180476394 (sub_180476394.c)
 */

__int64 __fastcall sub_180475F08(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  ULONGLONG TickCount64; // rsi
  int v9; // ebx

  TickCount64 = GetTickCount64();
  v9 = sub_1804762A0(a1, a3);
  if ( v9 < 0
    || (v9 = sub_180476394(a1, a2, a4), v9 < 0)
    || (v9 = sub_180475FC8(*(_QWORD *)a1, TickCount64), v9 < 0)
    || ((***(void (__fastcall ****)(_QWORD, _QWORD, __int64))(a1 + 24))(
          *(_QWORD *)(a1 + 24),
          a2,
          *(_QWORD *)(a1 + 8) + 80LL),
        v9 = sub_18047603C(a1, TickCount64),
        v9 < 0) )
  {
    sub_180476274(a1);
  }
  return (unsigned int)v9;
}
