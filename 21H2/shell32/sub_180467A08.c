/*
 * XREFs of sub_180467A08 @ 0x180467A08
 * Callers:
 *     sub_180469918 @ 0x180469918 (sub_180469918.c)
 * Callees:
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_18007F878 @ 0x18007F878 (sub_18007F878.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_18034A960 @ 0x18034A960 (sub_18034A960.c)
 */

void __fastcall sub_180467A08(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  _DWORD *v4; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v6; // rax
  DWORD v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  sub_18034A960(a1);
  v3 = sub_18007F878(v2, (void (*)(void))sub_180110E80);
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u && sub_180088F14(v3[1], 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v8 = 0LL;
    v7 = CurrentThreadId;
    v6 = (const GUID *)sub_18012174C(a1);
    sub_18003CD74(
      (__int64)v4,
      byte_180643451,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v6,
      (__int64)&v8,
      (__int64)&v7);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
