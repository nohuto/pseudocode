/*
 * XREFs of sub_18050597C @ 0x18050597C
 * Callers:
 *     sub_1800D0B10 @ 0x1800D0B10 (sub_1800D0B10.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18050597C(_QWORD *a1)
{
  void (__fastcall ***v1)(_QWORD, __int64, __int64); // rdi
  __int64 v3; // rdx
  _OWORD *v4; // rax
  _OWORD *v5; // rcx
  __int64 v6; // r8
  __int128 v7; // xmm1
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  volatile signed __int32 *v12; // rax

  v1 = (void (__fastcall ***)(_QWORD, __int64, __int64))a1[72];
  if ( v1 )
  {
    v3 = 4LL;
    v4 = a1;
    v5 = (_OWORD *)a1[72];
    v6 = 128LL;
    do
    {
      *v4 = *v5;
      v4[1] = v5[1];
      v4[2] = v5[2];
      v4[3] = v5[3];
      v4[4] = v5[4];
      v4[5] = v5[5];
      v4[6] = v5[6];
      v4 += 8;
      v7 = v5[7];
      v5 += 8;
      *(v4 - 1) = v7;
      --v3;
    }
    while ( v3 );
    *v4 = *v5;
    v4[1] = v5[1];
    v4[2] = v5[2];
    v4[3] = v5[3];
    v4[4] = v5[4];
    v4[5] = v5[5];
    v4[6] = v5[6];
    v8 = a1[3];
    if ( v8 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 8LL))(v8, 0LL, 128LL);
    v9 = a1[2];
    if ( v9 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 8LL))(v9, v3, v6);
    v10 = a1[4];
    if ( v10 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 8LL))(v10, v3, v6);
    v11 = a1[1];
    if ( v11 )
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 8LL))(v11, v3, v6);
    v12 = (volatile signed __int32 *)a1[75];
    if ( v12 )
      _InterlockedAdd(v12, 1u);
    (**v1)(v1, 1LL, v6);
  }
}
