/*
 * XREFs of sub_180406AA4 @ 0x180406AA4
 * Callers:
 *     sub_1804020A0 @ 0x1804020A0 (sub_1804020A0.c)
 *     sub_1804025C0 @ 0x1804025C0 (sub_1804025C0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180248328 @ 0x180248328 (sub_180248328.c)
 *     sub_180379278 @ 0x180379278 (sub_180379278.c)
 *     sub_1803FC4C0 @ 0x1803FC4C0 (sub_1803FC4C0.c)
 *     sub_1803FCC7C @ 0x1803FCC7C (sub_1803FCC7C.c)
 *     sub_1803FD2DC @ 0x1803FD2DC (sub_1803FD2DC.c)
 *     sub_1803FD654 @ 0x1803FD654 (sub_1803FD654.c)
 *     sub_1803FE1B0 @ 0x1803FE1B0 (sub_1803FE1B0.c)
 *     sub_180403060 @ 0x180403060 (sub_180403060.c)
 *     sub_180404C34 @ 0x180404C34 (sub_180404C34.c)
 *     sub_180404FB8 @ 0x180404FB8 (sub_180404FB8.c)
 *     sub_18040593C @ 0x18040593C (sub_18040593C.c)
 *     sub_180407B64 @ 0x180407B64 (sub_180407B64.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180406AA4(__int64 a1)
{
  bool v2; // bl
  int v3; // edi
  __int64 v4; // r8
  __int64 *v5; // rax
  int v6; // r12d
  __int64 *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rsi
  int (__fastcall ***v10)(_QWORD, void *, __int64 *); // r15
  int (__fastcall *v11)(_QWORD, void *, __int64 *); // r14
  int (__fastcall ***v12)(_QWORD, void *, __int64 *); // r15
  int (__fastcall *v13)(_QWORD, void *, __int64 *); // r14
  _DWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 *v18; // [rsp+48h] [rbp-49h] BYREF
  __int64 v19; // [rsp+50h] [rbp-41h] BYREF
  __int64 v20; // [rsp+58h] [rbp-39h] BYREF
  __int64 v21[6]; // [rsp+60h] [rbp-31h] BYREF
  unsigned int v22; // [rsp+90h] [rbp-1h] BYREF
  unsigned int v23; // [rsp+94h] [rbp+3h] BYREF
  __int64 v24; // [rsp+98h] [rbp+7h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+1Fh] BYREF
  __int64 v28; // [rsp+B8h] [rbp+27h] BYREF

  ++*(_DWORD *)(a1 + 168);
  v2 = 0;
  v3 = sub_18040593C(a1, &v22, &v23);
  if ( *(_BYTE *)(a1 + 336) != (v3 == -2147483638) )
  {
    *(_BYTE *)(a1 + 336) = v3 == -2147483638;
    sub_180407B64(a1, L"System_IsLoadingCount", v4);
  }
  if ( v3 >= 0 && v22 && *(_DWORD *)(a1 + 316) )
  {
    v24 = 0LL;
    v18 = &v24;
    v5 = sub_180248328(&v18);
    if ( (int)sub_180379278((__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))a1, v5) >= 0 )
    {
      v25 = 0LL;
      sub_180018090(&v25);
      v6 = sub_180404FB8(a1, &v25);
      if ( v6 >= 0 )
      {
        v7 = *(__int64 **)(a1 + 352);
        v18 = v7;
        if ( v7 )
          (*(void (__fastcall **)(__int64 *))(*v7 + 8))(v7);
        v8 = *(_QWORD *)(a1 + 176);
        v20 = v8;
        sub_18001C714(&v20);
        v9 = *(_QWORD *)(a1 + 184);
        v26 = v9;
        sub_18001C714(&v26);
        v28 = 0LL;
        v27 = 0LL;
        v10 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 176);
        v11 = **v10;
        sub_18001757C(&v28);
        if ( v11(v10, &unk_18065D468, &v28) >= 0
          || (v12 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 176),
              v13 = **v12,
              sub_18001757C(&v27),
              v13(v12, &unk_180663668, &v27) >= 0) )
        {
          v19 = v24;
          if ( v24 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
          sub_180403060(v22, v23, (__int64)v7, v8, v9, v25, &v19);
        }
        else
        {
          v14 = (_DWORD *)sub_1803FD654((__int64)v21, &v22, &v23, (__int64 *)&v18, &v20, &v26, &v25, &v24);
          v6 = sub_1803FD2DC(v15, v14);
          sub_1803FE1B0(v21);
        }
        v2 = v6 >= 0;
        sub_18001757C(&v27);
        sub_18001757C(&v28);
        sub_18001757C(&v26);
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        sub_18001757C((__int64 *)&v18);
      }
      sub_180018090(&v25);
    }
    v16 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  else if ( v3 != -2147483638 )
  {
    sub_180404C34((_DWORD *)a1, v3, v22, v23);
    v26 = 0LL;
    LODWORD(v24) = 0;
    LODWORD(v25) = 0;
    if ( (int)sub_1803FCC7C(&v26, &v25, (int *)&v24) >= 0 )
      sub_1803FC4C0((RTL_SRWLOCK *)(a1 + 192), a1, v26);
    sub_18001757C(&v26);
  }
  return v2 ? 0x8000000A : 0;
}
