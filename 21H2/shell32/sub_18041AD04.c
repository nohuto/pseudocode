/*
 * XREFs of sub_18041AD04 @ 0x18041AD04
 * Callers:
 *     sub_18041A1D0 @ 0x18041A1D0 (sub_18041A1D0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
bool __fastcall sub_18041AD04(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  bool v8; // si
  int (__fastcall *v9)(__int64, void *, __int64 *); // rbx
  __int64 v10; // rbx
  int (__fastcall *v11)(__int64, _QWORD, __int64 *, __int64); // rdi
  __int64 v12; // rbx
  unsigned int (__fastcall *v13)(__int64, __int64, __int64 *, _BYTE *); // rdi
  int v14; // ebx
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, _BYTE *, __int64 *, _BYTE *); // rbx
  __int64 v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-89h] BYREF
  __int64 v20; // [rsp+38h] [rbp-81h] BYREF
  __int64 v21; // [rsp+40h] [rbp-79h] BYREF
  __int64 v22; // [rsp+48h] [rbp-71h] BYREF
  __int64 v23; // [rsp+50h] [rbp-69h] BYREF
  VARIANTARG pvarg; // [rsp+58h] [rbp-61h] BYREF
  _BYTE v25[8]; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v26[16]; // [rsp+78h] [rbp-41h] BYREF
  _BYTE v27[16]; // [rsp+88h] [rbp-31h] BYREF
  _BYTE v28[32]; // [rsp+98h] [rbp-21h] BYREF
  int v29; // [rsp+B8h] [rbp-1h]

  v8 = 0;
  v19 = 0LL;
  v9 = *(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a2 + 96LL);
  sub_18001757C(&v19);
  if ( v9(a2, &unk_1806785A8, &v19) >= 0 )
  {
    v23 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_18062B2C8, &v23) >= 0 )
    {
      v22 = 0LL;
      v10 = v19;
      v11 = *(int (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(*(_QWORD *)v19 + 32LL);
      sub_18001757C(&v22);
      if ( v11(v10, a3, &v22, a4) >= 0 )
      {
        v21 = 0LL;
        do
        {
          if ( v8 )
            break;
          v12 = v22;
          v13 = *(unsigned int (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)v22 + 32LL);
          sub_18001757C(&v21);
          if ( v13(v12, 1LL, &v21, v25) )
            break;
          memset(&pvarg, 0, sizeof(pvarg));
          pvarg.vt = 0;
          v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, VARIANTARG *))(*(_QWORD *)v19 + 40LL))(
                  v19,
                  a3,
                  v21,
                  &pvarg);
          if ( v14 >= 0 && pvarg.vt == 3 )
          {
            v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 40) + 120LL))(
                    *(_QWORD *)(a1 + 40),
                    pvarg.cyVal.Lo,
                    v26);
            if ( v14 >= 0 )
            {
              v20 = 0LL;
              v15 = *(_QWORD *)(a1 + 48);
              v16 = *(__int64 (__fastcall **)(__int64, _BYTE *, __int64 *, _BYTE *))(*(_QWORD *)v15 + 40LL);
              sub_18001757C(&v20);
              v14 = v16(v15, v26, &v20, v27);
              if ( v14 >= 0 )
              {
                v14 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v20 + 40LL))(v20, v28);
                if ( v14 >= 0 )
                  v8 = (unsigned int)(v29 - 1) <= 2;
              }
              sub_18001757C(&v20);
            }
          }
          if ( pvarg.vt == 4095 )
            pvarg.vt = 8;
          VariantClear(&pvarg);
        }
        while ( v14 >= 0 );
        sub_18001757C(&v21);
      }
      sub_18001757C(&v22);
    }
    v17 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  sub_18001757C(&v19);
  return v8;
}
