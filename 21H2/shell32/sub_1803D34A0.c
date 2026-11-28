/*
 * XREFs of sub_1803D34A0 @ 0x1803D34A0
 * Callers:
 *     sub_1803D2FA0 @ 0x1803D2FA0 (sub_1803D2FA0.c)
 * Callees:
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_180051094 @ 0x180051094 (sub_180051094.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_1801EAD48 @ 0x1801EAD48 (sub_1801EAD48.c)
 */

void __fastcall sub_1803D34A0(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  _DWORD *v4; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v6; // rax
  DWORD v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  sub_1801EAD48(a1);
  v3 = sub_180051094(v2, sub_18006BBA0);
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u && sub_180088F14(v3[1], 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v8 = 0LL;
    v7 = CurrentThreadId;
    v6 = (const GUID *)sub_18012174C(a1);
    sub_18003CD74(
      (__int64)v4,
      byte_18064110C,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v6,
      (__int64)&v8,
      (__int64)&v7);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
