/*
 * XREFs of sub_18042369C @ 0x18042369C
 * Callers:
 *     sub_1804233D0 @ 0x1804233D0 (sub_1804233D0.c)
 * Callees:
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_1804244FC @ 0x1804244FC (sub_1804244FC.c)
 *     sub_1804246C8 @ 0x1804246C8 (sub_1804246C8.c)
 */

void __fastcall sub_18042369C(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  _DWORD *v4; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v6; // rax
  DWORD v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  sub_1804246C8();
  v3 = sub_1804244FC(v2, sub_180421FD0);
  v4 = *(_DWORD **)(v3 + 8);
  if ( *v4 > 5u && sub_180088F14(*(_QWORD *)(v3 + 8), 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v8 = 0LL;
    v7 = CurrentThreadId;
    v6 = (const GUID *)sub_18012174C(a1);
    sub_18003CD74(
      (__int64)v4,
      byte_180641C64,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v6,
      (__int64)&v8,
      (__int64)&v7);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
