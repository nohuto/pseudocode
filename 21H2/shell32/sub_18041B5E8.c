/*
 * XREFs of sub_18041B5E8 @ 0x18041B5E8
 * Callers:
 *     sub_18041A1D0 @ 0x18041A1D0 (sub_18041A1D0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1801142B8 (__report_rangecheckfailure.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18041B49C @ 0x18041B49C (sub_18041B49C.c)
 *     sub_18041B830 @ 0x18041B830 (sub_18041B830.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18041B5E8(__int64 a1, _QWORD *a2, int *a3, int *a4, _QWORD *a5)
{
  __int64 v9; // rcx
  int v10; // ebx
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v12)(_QWORD, void *, __int64 *); // rdi
  unsigned int v13; // eax
  unsigned __int64 v14; // rcx
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, _QWORD, __int64 *); // rbx
  __int64 v18; // rcx
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh] BYREF
  int v24; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v25[304]; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0LL;
  v21 = 0LL;
  sub_18001757C((__int64 *)&v21);
  v10 = sub_18041B49C(v9, *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 72), &v21);
  if ( v10 >= 0 )
  {
    v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
    v20 = 0LL;
    if ( v21 )
    {
      v12 = **v21;
      sub_18001757C(&v20);
      v10 = v12(v11, &unk_18066A350, &v20);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v20 + 200LL))(v20, &v23, &v24);
        if ( v10 >= 0 )
        {
          if ( v23 < 0 || v24 < 0 )
            v10 = -2147467259;
          if ( v10 >= 0 )
          {
            v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD, _QWORD, _WORD *, int, unsigned int *))(*v21)[3])(
                    v21,
                    *(unsigned int *)(a1 + 88),
                    0LL,
                    v25,
                    300,
                    &v22);
            if ( v10 >= 0 )
            {
              v13 = v22;
              if ( v22 >= 0x12B )
                v13 = 299;
              v22 = v13;
              v14 = 2LL * v13;
              if ( v14 >= 0x258 )
                _report_rangecheckfailure();
              v25[v13] = 0;
              v10 = sub_18041B830(v14, v21, *(unsigned int *)(a1 + 88), a2);
              if ( v10 >= 0 )
              {
                *a3 = v23;
                *a4 = v24;
                v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
                v21 = 0LL;
                *a5 = v15;
              }
            }
          }
        }
      }
    }
    else
    {
      v16 = *(_QWORD *)(a1 + 72);
      v17 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 56LL);
      sub_18001757C(&v20);
      v10 = v17(v16, *(unsigned int *)(a1 + 88), &v20);
      if ( v10 >= 0 )
        v10 = sub_18041B830(v18, v20, *(unsigned int *)(a1 + 88), a2);
    }
    sub_18001757C(&v20);
  }
  sub_18001757C((__int64 *)&v21);
  return (unsigned int)v10;
}
