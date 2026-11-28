/*
 * XREFs of sub_180568820 @ 0x180568820
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180567A98 @ 0x180567A98 (sub_180567A98.c)
 *     sub_180567C1C @ 0x180567C1C (sub_180567C1C.c)
 */

__int64 __fastcall sub_180568820(__int64 a1, __int64 a2, __int128 *a3, __int64 a4)
{
  __int64 v4; // rdi
  int v5; // esi
  __int64 v6; // rbx
  __int128 v7; // xmm0
  __int64 v8; // xmm1_8
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // xmm1_8
  __int128 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h]
  __int128 v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 v16; // [rsp+60h] [rbp-10h]

  v4 = a4;
  v5 = a2;
  v6 = a1;
  switch ( (*(_DWORD *)(a1 + 128) >> 1) & 7 )
  {
    case 1:
      v10 = *(__int64 **)(a1 + 40);
      if ( v10 )
      {
        v11 = *v10;
        v12 = *((_QWORD *)a3 + 2);
        v15 = *a3;
        v16 = v12;
        return (*(__int64 (__fastcall **)(__int64 *, __int64, __int128 *))(v11 + 184))(v10, a2, &v15);
      }
      break;
    case 2:
      v7 = *a3;
      v8 = *((_QWORD *)a3 + 2);
      goto LABEL_6;
    case 4:
      sub_180567A98(a1, 0LL, *(_DWORD *)(a1 + 112), (__int64)&v13);
      v7 = v13;
      a4 = v4;
      LODWORD(a2) = v5;
      v8 = v14;
      a1 = v6;
LABEL_6:
      v16 = v8;
      v15 = v7;
      return sub_180567C1C(a1, a2, (__int64)&v15, a4);
  }
  return 2147614723LL;
}
