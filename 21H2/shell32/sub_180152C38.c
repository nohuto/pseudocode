/*
 * XREFs of sub_180152C38 @ 0x180152C38
 * Callers:
 *     sub_180153174 @ 0x180153174 (sub_180153174.c)
 * Callees:
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_1800784F0 @ 0x1800784F0 (sub_1800784F0.c)
 *     sub_180078558 @ 0x180078558 (sub_180078558.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_1801EAC04 @ 0x1801EAC04 (sub_1801EAC04.c)
 */

__int64 __fastcall sub_180152C38(__int64 a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rax
  __int64 v4; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v6; // r8
  const GUID *v7; // rcx
  DWORD v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  sub_1800784F0(a1);
  v3 = (_DWORD *)sub_180078558(v2);
  v4 = (__int64)v3;
  if ( *v3 > 5u && sub_180088F14((__int64)v3, 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v6 = *(_QWORD *)(a1 + 48);
    v9 = CurrentThreadId;
    v10 = 0x1000000LL;
    if ( !*(_BYTE *)(v6 + 4) || (unsigned __int8)sub_1801EAC04(v6 + 24) )
      v7 = 0LL;
    sub_18003CD74(v4, byte_1806481B5, (const GUID *)(v6 + 8), v7, (__int64)&v10, (__int64)&v9);
  }
  return sub_180078700(a1);
}
