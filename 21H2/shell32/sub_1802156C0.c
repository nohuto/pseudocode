/*
 * XREFs of sub_1802156C0 @ 0x1802156C0
 * Callers:
 *     sub_180223590 @ 0x180223590 (sub_180223590.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089268 @ 0x180089268 (sub_180089268.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_1801FF3D8 @ 0x1801FF3D8 (sub_1801FF3D8.c)
 *     sub_180224B38 @ 0x180224B38 (sub_180224B38.c)
 */

void __fastcall sub_1802156C0(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v8; // rax
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  sub_180224B38();
  v5 = sub_180089268(v4, sub_18006A9A0);
  v6 = (_DWORD *)v5[1];
  if ( *v6 > 5u && sub_180088F14(v5[1], 0x200000000000LL) )
  {
    v10 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0LL;
    LODWORD(v9) = CurrentThreadId;
    v8 = (const GUID *)sub_18012174C(a1);
    sub_1801FF3D8(
      (__int64)v6,
      byte_18063B998,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v8,
      (__int64)&v11,
      (__int64)&v9,
      (void **)&v10);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
