/*
 * XREFs of sub_18032EDE8 @ 0x18032EDE8
 * Callers:
 *     sub_180326160 @ 0x180326160 (sub_180326160.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_180326CA8 @ 0x180326CA8 (sub_180326CA8.c)
 *     sub_18033BE98 @ 0x18033BE98 (sub_18033BE98.c)
 *     sub_18033BF58 @ 0x18033BF58 (sub_18033BF58.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18032EDE8(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // rcx
  int v10; // esi
  __int64 v11; // rcx
  void (__fastcall *v12)(__int64, __int64); // rdi
  int v14; // [rsp+30h] [rbp-58h]
  __int64 v15; // [rsp+50h] [rbp-38h] BYREF
  __int64 v16; // [rsp+58h] [rbp-30h] BYREF
  __int64 v17; // [rsp+60h] [rbp-28h] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_18062A128, &v16) < 0 )
  {
    v17 = 0LL;
    v10 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_18062A118, &v17);
    if ( v10 >= 0 )
    {
      v10 = sub_180326CA8(a1 + 424, 0LL, 0LL, 0LL, &v15, 0LL, 0LL);
      if ( v10 >= 0 )
      {
        v10 = sub_18033BF58(
                *(_QWORD *)(*(_QWORD *)(a1 + 152) + 208LL),
                v15,
                *(_DWORD *)(a1 + 144),
                v17,
                *(_QWORD *)(a1 + 88),
                *(_QWORD *)(*(_QWORD *)(a1 + 152) + 208LL),
                v14);
        if ( (qword_180705B40 & 1) != 0 )
          sub_180224E74(v11, &stru_18064AC90, *(unsigned int *)(a1 + 96));
      }
    }
    sub_1800056F0(&v17);
  }
  else
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 64LL))(v16, a1 + 408);
    v10 = sub_18033BE98(v6, v16, v7, v8, (__int64)a3);
    if ( (qword_180705B40 & 1) != 0 )
      sub_180224E74(v9, &stru_18064BFB0, *(unsigned int *)(a1 + 96));
  }
  if ( v10 >= 0 )
  {
    v12 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL);
    CoTaskMemFree(*(LPVOID *)(a1 + 384));
    v12(a2, a1 + 384);
  }
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)v10;
}
