/*
 * XREFs of sub_1802BB550 @ 0x1802BB550
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802BBA7C @ 0x1802BBA7C (sub_1802BBA7C.c)
 *     sub_1802BC5AC @ 0x1802BC5AC (sub_1802BC5AC.c)
 *     sub_1802BCCF0 @ 0x1802BCCF0 (sub_1802BCCF0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802BB550(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx
  int v7; // edx
  bool v8; // si
  __int64 v9; // r8
  int v10; // r9d
  __int64 v11; // rax
  __int64 v13; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-11h] BYREF
  __int64 v15; // [rsp+50h] [rbp-9h] BYREF
  __int64 v16; // [rsp+58h] [rbp-1h] BYREF
  unsigned int v17; // [rsp+60h] [rbp+7h] BYREF
  int v18; // [rsp+64h] [rbp+Bh] BYREF
  int v19; // [rsp+68h] [rbp+Fh] BYREF
  int v20; // [rsp+6Ch] [rbp+13h] BYREF
  int v21; // [rsp+70h] [rbp+17h] BYREF
  _BYTE v22[4]; // [rsp+74h] [rbp+1Bh] BYREF
  _BYTE v23[8]; // [rsp+78h] [rbp+1Fh] BYREF

  v16 = 0LL;
  v6 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 24))(
         *(_QWORD *)(a1 + 24),
         &stru_18061DF68,
         &v16);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v16 + 296LL))(v16, a3, 1LL);
    if ( v6 >= 0 )
    {
      v14 = -1;
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *, unsigned int *))(**(_QWORD **)(a1 + 24) + 56LL))(
             *(_QWORD *)(a1 + 24),
             a3,
             &v17,
             &v14);
      if ( v6 >= 0 )
      {
        v8 = v17 == 0;
        LOBYTE(v7) = v17 == 0;
        v6 = sub_1802BC5AC(a2, v7, a3, v17, v14);
        if ( v6 >= 0 )
        {
          v15 = 0LL;
          v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
                 a2,
                 v17,
                 &stru_18061DF68,
                 &v15);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v15 + 296LL))(v15, v14, 1LL);
            if ( v6 == -2147483638 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v16 + 128LL))(v16, &v18, &v20);
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)v15 + 128LL))(v15, v23, v22);
                if ( v6 >= 0 )
                {
                  if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *, int *))(*(_QWORD *)v16 + 264LL))(
                         v16,
                         a3,
                         0LL,
                         &v19,
                         &v21) < 0 )
                  {
                    v19 = v18;
                    v21 = v20;
                  }
                  v11 = 0LL;
                  v13 = 0LL;
                  if ( !v8 )
                  {
                    sub_1802BBA7C(*(_QWORD *)(a1 + 16), a3, v9, &v13);
                    v11 = v13;
                  }
                  v6 = sub_1802BCCF0(v16, a3, v9, v10, v15, v14, v11);
                  sub_180034C40(&v13);
                  if ( v6 >= 0 )
                    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v15 + 296LL))(v15, v14, 1LL);
                }
              }
            }
          }
          sub_180006170(&v15);
        }
      }
    }
  }
  sub_180006170(&v16);
  return (unsigned int)v6;
}
