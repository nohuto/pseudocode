/*
 * XREFs of sub_180078290 @ 0x180078290
 * Callers:
 *     sub_180134384 @ 0x180134384 (sub_180134384.c)
 *     sub_180134DE4 @ 0x180134DE4 (sub_180134DE4.c)
 *     sub_180134EEC @ 0x180134EEC (sub_180134EEC.c)
 * Callees:
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_1800784F0 @ 0x1800784F0 (sub_1800784F0.c)
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_1800C60A4 @ 0x1800C60A4 (sub_1800C60A4.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 */

__int64 __fastcall sub_180078290(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  _DWORD *v4; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v7; // rax
  DWORD v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  sub_1800C60A4(a1, "WorkAreaChangeActivity");
  *(_QWORD *)a1 = off_1805C1068;
  sub_1800784F0(a1);
  v3 = sub_180078634(v2, sub_180205510);
  v4 = *(_DWORD **)(v3 + 8);
  if ( *v4 > 5u && (unsigned __int8)sub_180088F14(*(_QWORD *)(v3 + 8), 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v9 = 0x1000000LL;
    v8 = CurrentThreadId;
    v7 = (const GUID *)sub_18012174C(a1);
    sub_18003CD74(
      (__int64)v4,
      byte_180642C6C,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v7,
      (__int64)&v9,
      (__int64)&v8);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
  return a1;
}
