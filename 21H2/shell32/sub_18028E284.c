/*
 * XREFs of sub_18028E284 @ 0x18028E284
 * Callers:
 *     sub_18028DA6C @ 0x18028DA6C (sub_18028DA6C.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_1800E79EC @ 0x1800E79EC (sub_1800E79EC.c)
 *     sub_1800E7A60 @ 0x1800E7A60 (sub_1800E7A60.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_18028C498 @ 0x18028C498 (sub_18028C498.c)
 */

void __fastcall sub_18028E284(__int64 a1, __int64 a2, unsigned __int8 a3, char a4)
{
  int v4; // esi
  __int64 v7; // rcx
  __int64 *v8; // rax
  _DWORD *v9; // rdi
  const GUID *v10; // rax
  __int64 v11; // [rsp+50h] [rbp-38h] BYREF
  __int64 v12; // [rsp+58h] [rbp-30h] BYREF
  __int64 v13[5]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v14; // [rsp+90h] [rbp+8h] BYREF
  __int64 v15; // [rsp+A8h] [rbp+20h] BYREF

  LOBYTE(v15) = a4;
  v4 = a3;
  sub_1800E79EC(a1);
  v8 = sub_1800E7A60(v7, (void (*)(void))sub_18028C390);
  v9 = (_DWORD *)v8[1];
  if ( *v9 > 5u && sub_180088F14(v8[1], 0x400000000000LL) )
  {
    v12 = a2;
    LODWORD(v15) = v4;
    LODWORD(v14) = v4;
    v13[0] = 0LL;
    LODWORD(v11) = GetCurrentThreadId();
    v10 = (const GUID *)sub_18012174C(a1);
    sub_18028C498(
      (__int64)v9,
      byte_18063D569,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v10,
      (__int64)v13,
      (__int64)&v11,
      (void **)&v12,
      (__int64)&v14,
      (__int64)&v15);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
