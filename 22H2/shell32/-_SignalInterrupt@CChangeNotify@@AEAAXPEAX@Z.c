/*
 * XREFs of ?_SignalInterrupt@CChangeNotify@@AEAAXPEAX@Z @ 0x1800A99E0
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1800A93E0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CChangeNotify::_SignalInterrupt(CChangeNotify *this, __int64 a2, unsigned __int64 a3)
{
  unsigned __int128 v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rsi
  char *v6; // r14
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r13
  __int64 v9; // r9
  __int64 v10; // rbx
  int v11; // ebp
  char *v12; // rax
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbp
  char *v16; // r12
  unsigned __int64 v17; // r14
  unsigned int v18; // ebx
  __int64 v19; // rsi
  __int64 v20; // r15
  CChangeNotify *v21; // r12
  unsigned __int64 i; // rbx
  __int64 v23; // rcx
  __int64 v24; // [rsp+20h] [rbp-78h] BYREF
  char *v25; // [rsp+28h] [rbp-70h]
  CChangeNotify *v26; // [rsp+30h] [rbp-68h]
  __int64 v27; // [rsp+38h] [rbp-60h] BYREF
  LPMALLOC ppMalloc; // [rsp+40h] [rbp-58h] BYREF
  char *v29; // [rsp+48h] [rbp-50h]
  unsigned __int64 v30; // [rsp+50h] [rbp-48h]
  __int64 v31; // [rsp+58h] [rbp-40h]
  unsigned __int64 v32; // [rsp+60h] [rbp-38h]

  *((_QWORD *)&v3 + 1) = a2;
  v27 = *((_QWORD *)&v3 + 1);
  v26 = this;
  v4 = (_QWORD *)((char *)this + 64);
  v25 = (char *)this + 64;
  v5 = 0LL;
  v6 = 0LL;
  v29 = 0LL;
  v7 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v8 = 0LL;
  v32 = 0LL;
  v9 = 4294967294LL;
  while ( v5 )
  {
    v5 = (_QWORD *)*v5;
LABEL_4:
    if ( !v5 )
      goto LABEL_33;
    v10 = v5[1];
    v24 = v10;
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64, __int64))(*(_QWORD *)v10 + 8LL))(
        v10,
        *((_QWORD *)&v3 + 1),
        a3,
        4294967294LL,
        v24);
      v9 = 4294967294LL;
    }
    v11 = 0;
    if ( v7 != v8 )
      goto LABEL_8;
    a3 = v7 + 1;
    v11 = -2147024774;
    if ( v7 + 1 <= 0xFFFFFFFE )
    {
      v11 = 0;
      if ( a3 > v8 )
      {
        v3 = v8 * (unsigned __int128)2uLL;
        v13 = 2 * v8;
        if ( !is_mul_ok(v8, 2uLL) )
        {
          v11 = -2147024362;
          goto LABEL_11;
        }
        if ( v8 > 0x1000 )
          v13 = v8 + 4096;
        v14 = v7 + 1;
        if ( a3 <= v13 )
          v14 = v13;
        if ( v14 > 0xFFFFFFFE )
        {
          v13 = 4294967294LL;
        }
        else if ( a3 > v13 )
        {
          v13 = v7 + 1;
        }
        v3 = v13 * (unsigned __int128)8uLL;
        v15 = 8 * v13;
        if ( is_mul_ok(v13, 8uLL) )
        {
          v16 = (char *)CoTaskMemRealloc(v6, 8 * v13);
          if ( !v16 )
          {
            v11 = -2147024882;
            v9 = 4294967294LL;
            goto LABEL_11;
          }
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v17 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v16);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            if ( v17 > v15 )
              memset_0(&v16[v15], 0, v17 - v15);
          }
          v11 = 0;
          v8 = v13;
          v32 = v13;
          v6 = v16;
          v29 = v16;
          v9 = 4294967294LL;
        }
        else
        {
          v11 = -2147024362;
        }
      }
    }
    if ( v11 >= 0 )
    {
LABEL_8:
      v30 = ++v7;
      v12 = &v6[8 * v7 - 8];
      if ( v12 )
      {
        *(_QWORD *)v12 = 0LL;
        if ( v12 != (char *)&v24 )
        {
          *(_QWORD *)v12 = v10;
          v10 = 0LL;
        }
      }
    }
LABEL_11:
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v10 + 16LL))(
        v10,
        *((_QWORD *)&v3 + 1),
        a3,
        4294967294LL);
      v9 = 4294967294LL;
    }
    if ( v11 < 0 )
      goto LABEL_42;
    v4 = v25;
  }
  if ( v4 )
  {
    v5 = (_QWORD *)*v4;
    goto LABEL_4;
  }
LABEL_33:
  v18 = 0;
  if ( v7 )
  {
    v19 = 0LL;
    v20 = v27;
    while ( (*(int (__fastcall **)(_QWORD, __int64, __int64 *, __int64, __int64))(**(_QWORD **)&v6[8 * v19] + 32LL))(
              *(_QWORD *)&v6[8 * v19],
              1LL,
              &v27,
              v9,
              v24) < 0
         || v27 != v20 )
    {
      v19 = ++v18;
      if ( v18 >= v7 )
        goto LABEL_42;
    }
    v21 = v26;
    if ( !*((_DWORD *)v26 + 25) )
    {
      *((_DWORD *)v26 + 25) = 1;
      SetTimer(*((HWND *)v21 + 3), 1uLL, 0x3E8u, 0LL);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&v6[8 * v19] + 40LL))(*(_QWORD *)&v6[8 * v19], 1LL);
  }
LABEL_42:
  if ( v6 )
  {
    for ( i = 0LL; i < v7; ++i )
    {
      v23 = *(_QWORD *)&v6[8 * i];
      if ( v23 )
      {
        *(_QWORD *)&v6[8 * i] = 0LL;
        (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, __int64))(*(_QWORD *)v23 + 16LL))(
          v23,
          *((_QWORD *)&v3 + 1),
          a3,
          v9);
      }
    }
    CoTaskMemFree(v6);
  }
}
