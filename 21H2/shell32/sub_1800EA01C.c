/*
 * XREFs of sub_1800EA01C @ 0x1800EA01C
 * Callers:
 *     sub_1800E979C @ 0x1800E979C (sub_1800E979C.c)
 * Callees:
 *     sub_1800EA1D4 @ 0x1800EA1D4 (sub_1800EA1D4.c)
 *     sub_1800F3F4C @ 0x1800F3F4C (sub_1800F3F4C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EA01C(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // r15
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // ebx
  int v11; // ebx
  __int64 v13; // [rsp+60h] [rbp-39h] BYREF
  __int64 v14; // [rsp+68h] [rbp-31h] BYREF
  int v15; // [rsp+70h] [rbp-29h] BYREF
  __int64 v16; // [rsp+78h] [rbp-21h]
  __int64 *v17; // [rsp+80h] [rbp-19h]
  __int64 v18; // [rsp+88h] [rbp-11h]
  __int64 v19; // [rsp+90h] [rbp-9h]
  __int128 *v20; // [rsp+98h] [rbp-1h]
  __int64 v21; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+B0h] [rbp+17h] BYREF
  __int128 v24; // [rsp+B8h] [rbp+1Fh] BYREF

  *a3 = 0LL;
  if ( *(_DWORD *)(a1 + 652)
    && (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 304))(
         *(_QWORD *)(a1 + 304),
         &stru_1806222B0,
         &v14) >= 0 )
  {
    (*(void (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v14 + 40LL))(v14, &unk_180656BC0, a1 + 616);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v6 = (_QWORD *)(a1 + 296);
  v7 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 304))(
         *(_QWORD *)(a1 + 304),
         &unk_18061C990,
         &v13);
  v8 = *(_QWORD *)(a1 + 320);
  if ( v7 < 0 )
  {
    v22 = 0LL;
    sub_1800EA1D4(a1, v8, &v22);
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64, __int64, _QWORD *))(**(_QWORD **)(a1 + 304) + 72LL))(
                           *(_QWORD *)(a1 + 304),
                           *v6,
                           &v22,
                           (a1 + 16) & -(__int64)(a1 != 0),
                           a2,
                           a3);
  }
  else
  {
    v9 = *v6;
    v23 = 0LL;
    v16 = v9;
    v17 = &v23;
    v15 = 56;
    v18 = a1 + 16;
    v19 = a2;
    if ( (unsigned int)sub_1800EA1D4(a1, v8, &v23) )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v13 + 128LL))(v13, &v24, 4294967294LL);
      v20 = &v24;
    }
    else
    {
      v20 = 0LL;
    }
    if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))v13)(v13, &unk_180616F70, &v22) < 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 136LL))(v13, &v15);
    }
    else
    {
      v10 = (v16 == 0) | 2;
      if ( *(_QWORD *)(a1 + 472) )
        v10 = v16 == 0;
      if ( (unsigned int)sub_1800F3F4C(*(IUnknown **)(a1 + 120)) )
        v10 |= 0x10u;
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, _DWORD, _DWORD, __int128 *, __int64, __int64 *))(*(_QWORD *)v22 + 160LL))(
              v22,
              v18,
              v16,
              v10,
              -1074266113,
              *((_DWORD *)v17 + 1),
              *(_DWORD *)v17,
              v20,
              v19,
              &v21);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    if ( v11 >= 0 )
      *a3 = v21;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v11;
}
