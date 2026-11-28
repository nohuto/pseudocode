/*
 * XREFs of sub_1802C7D1C @ 0x1802C7D1C
 * Callers:
 *     SHShellFolderView_Message @ 0x1802C80E0 (SHShellFolderView_Message.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802C7D1C(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // edx
  void *v13; // rcx
  __int64 (__fastcall *v14)(__int64, _QWORD *, int *); // rax
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  __int64 (__fastcall *v19)(__int64, _QWORD); // rax
  int v20; // eax
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  void (*v25)(void); // rax
  unsigned int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // edx
  __int64 v30; // [rsp+30h] [rbp-20h] BYREF
  int v31; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  pv = a3;
  if ( a2 > 0xC )
  {
    if ( a2 <= 0x12 )
    {
      if ( a2 == 18 )
      {
        v25 = *(void (**)(void))(*(_QWORD *)a1 + 40LL);
      }
      else
      {
        v21 = a2 - 13;
        if ( !v21 )
        {
          v20 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 160LL))(a1, a3);
          return v20 == 0;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)a1 + 176LL))(a1, *a3, a3 + 1);
          return 1LL;
        }
        v23 = v22 - 1;
        if ( !v23 )
        {
          v19 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 184LL);
LABEL_34:
          v20 = v19(a1, 0LL);
          return v20 == 0;
        }
        v24 = v23 - 1;
        if ( !v24 )
        {
          (*(void (__fastcall **)(__int64, bool))(*(_QWORD *)a1 + 192LL))(a1, a3 == (_QWORD *)4294967294LL);
          return 1LL;
        }
        if ( v24 != 1 )
          return 0LL;
        v25 = *(void (**)(void))(*(_QWORD *)a1 + 48LL);
      }
      v25();
      return 1LL;
    }
    v26 = a2 - 19;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( !v27 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 128LL))(a1, &v31);
        goto LABEL_14;
      }
      v28 = v27 - 1;
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( v29 )
        {
          if ( v29 == 1 )
            (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 200LL))(a1, a3);
          return 0LL;
        }
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)a1 + 112LL))(a1, *a3, &v31);
        goto LABEL_14;
      }
      v20 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 208LL))(a1, a3);
    }
    else
    {
      v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
    }
    return v20 == 0;
  }
  if ( a2 == 12 )
  {
    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 152LL))(a1, a3);
    return v20 == 0;
  }
  if ( a2 > 6 )
  {
    v15 = a2 - 7;
    if ( !v15 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)a1 + 104LL))(a1, *a3, a3[1], &v31) >= 0
        && v31 >= 0 )
      {
        v13 = (void *)a3[1];
        goto LABEL_20;
      }
      return -1LL;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      (*(void (__fastcall **)(__int64, bool))(*(_QWORD *)a1 + 120LL))(a1, a3 != 0LL);
      return 1LL;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      v14 = *(__int64 (__fastcall **)(__int64, _QWORD *, int *))(*(_QWORD *)a1 + 136LL);
      goto LABEL_25;
    }
    v18 = v17 - 1;
    if ( v18 )
    {
      if ( v18 != 1 )
        return 0LL;
      (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 168LL))(a1, a3);
      return 1LL;
    }
    v19 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 144LL);
    goto LABEL_34;
  }
  if ( a2 == 6 )
  {
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD *, int *))(*(_QWORD *)a1 + 80LL);
LABEL_25:
    v10 = v14(a1, a3, &v31);
    goto LABEL_14;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 24LL))(a1, a3);
    return 1LL;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 32LL))(a1, &pv);
    return (__int64)pv;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD *, int *))(*(_QWORD *)a1 + 64LL))(a1, a3, &v31) >= 0 && v31 >= 0 )
    {
      v13 = pv;
LABEL_20:
      CoTaskMemFree(v13);
      return (unsigned int)v31;
    }
    return -1LL;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, &v30);
      v9 = 0LL;
      if ( v8 >= 0 )
        return v30;
      return v9;
    }
    return 0LL;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 88LL))(a1, &v31);
LABEL_14:
  v11 = -1;
  if ( v10 >= 0 )
    return (unsigned int)v31;
  return v11;
}
