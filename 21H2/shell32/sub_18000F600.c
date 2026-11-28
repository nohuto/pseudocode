/*
 * XREFs of sub_18000F600 @ 0x18000F600
 * Callers:
 *     sub_1802B9310 @ 0x1802B9310 (sub_1802B9310.c)
 *     sub_1802B9AE8 @ 0x1802B9AE8 (sub_1802B9AE8.c)
 *     sub_1802B9B98 @ 0x1802B9B98 (sub_1802B9B98.c)
 * Callees:
 *     sub_18000F75C @ 0x18000F75C (sub_18000F75C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180232604 @ 0x180232604 (sub_180232604.c)
 *     sub_18025610C @ 0x18025610C (sub_18025610C.c)
 */

__int64 __fastcall sub_18000F600(__int64 a1, __int64 a2, __int64 a3)
{
  LPSTREAM *v3; // r15
  HRESULT StreamOnHGlobal; // ecx
  signed int v8; // ebx
  _QWORD *v9; // r12
  _DWORD *i; // rbp
  __int64 v11; // r9
  __int64 result; // rax
  __int64 v13; // rcx
  SIZE_T v14; // rax
  __int64 v15; // rcx
  size_t v16; // rbp
  __int64 v17; // r14
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // rbx
  unsigned int v22; // ebp
  __int64 v23; // rcx
  __int64 v24; // rbx
  const void *v25; // rax
  _BYTE v26[16]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v27; // [rsp+40h] [rbp-88h]

  *(_QWORD *)(a3 + 16) = 0LL;
  v3 = (LPSTREAM *)(a3 + 8);
  *(_QWORD *)(a3 + 8) = 0LL;
  StreamOnHGlobal = -2147221404;
  v8 = 0;
  v9 = (_QWORD *)(a1 + 1232);
  for ( i = (_DWORD *)(a1 + 96); ; i += 8 )
  {
    if ( *((_WORD *)i - 12) != *(_WORD *)a2 )
      goto LABEL_3;
    if ( (*(_DWORD *)(a2 + 24) & *i) == 0 )
      goto LABEL_3;
    if ( *(i - 2) != *(_DWORD *)(a2 + 16) )
      goto LABEL_3;
    *(_OWORD *)a3 = *(_OWORD *)(v9 - 1);
    *(_QWORD *)(a3 + 16) = v9[1];
    if ( !*v3 )
      goto LABEL_3;
    if ( *(_DWORD *)a3 == 1 )
      break;
    if ( *(_DWORD *)a3 == 4 )
    {
      StreamOnHGlobal = CreateStreamOnHGlobal(0LL, 1, v3);
      if ( StreamOnHGlobal >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *, __int64))(*(_QWORD *)*v9 + 96LL))(*v9, v26, 1LL) >= 0 )
        {
          v21 = 3LL * v8;
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 8 * v21 + 1232) + 40LL))(
            *(_QWORD *)(a1 + 8 * v21 + 1232),
            0LL,
            0LL,
            0LL);
          v22 = (*(__int64 (__fastcall **)(_QWORD, LPSTREAM, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 8 * v21 + 1232)
                                                                                     + 56LL))(
                  *(_QWORD *)(a1 + 8 * v21 + 1232),
                  *v3,
                  v27,
                  0LL,
                  0LL);
          ((void (__fastcall *)(LPSTREAM, _QWORD, _QWORD, _QWORD))(*v3)->lpVtbl->Seek)(*v3, 0LL, 0LL, 0LL);
          v23 = *(_QWORD *)(a1 + 8 * v21 + 1240);
          *(_QWORD *)(a3 + 16) = v23;
          if ( v23 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 8LL))(v23);
          return v22;
        }
        StreamOnHGlobal = -2147024882;
      }
    }
    else if ( *(_DWORD *)a3 == 16 && *(_WORD *)a2 == 2 )
    {
      v13 = *(_QWORD *)(a3 + 16);
      if ( !v13 )
      {
        v17 = a1 + 24LL * v8;
        v18 = sub_18025610C(*(_QWORD *)(v17 + 1232), v17 + 1240);
        goto LABEL_15;
      }
LABEL_19:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      return 0;
    }
LABEL_3:
    ++v8;
    v9 += 3;
    if ( (unsigned int)v8 >= 0x24 )
    {
      if ( StreamOnHGlobal == -2147221404 )
      {
        v11 = *(_QWORD *)(a1 + 40);
        if ( v11 )
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v11 + 24LL))(
                                 *(_QWORD *)(a1 + 40),
                                 a2,
                                 a3);
      }
      return (unsigned int)StreamOnHGlobal;
    }
  }
  v13 = *(_QWORD *)(a3 + 16);
  if ( v13 )
    goto LABEL_19;
  v14 = GlobalSize(*v3);
  v16 = v14;
  if ( v14 >= 0x400 )
  {
    v17 = a1 + 24LL * v8;
    v18 = sub_18000F75C(*(_QWORD *)(v17 + 1232), v17 + 1240);
LABEL_15:
    v19 = v18;
    if ( v18 >= 0 )
    {
      v20 = *(_QWORD *)(v17 + 1240);
      *(_QWORD *)(a3 + 16) = v20;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
    }
    return v19;
  }
  result = sub_180232604(v15, 64LL, v14, v3);
  if ( (int)result >= 0 )
  {
    v24 = 3LL * v8;
    v25 = GlobalLock(*(HGLOBAL *)(a1 + 8 * v24 + 1232));
    memcpy(*v3, v25, v16);
    GlobalUnlock(*(HGLOBAL *)(a1 + 8 * v24 + 1232));
    return 0LL;
  }
  return result;
}
