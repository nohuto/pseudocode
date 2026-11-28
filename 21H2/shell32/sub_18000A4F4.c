/*
 * XREFs of sub_18000A4F4 @ 0x18000A4F4
 * Callers:
 *     sub_1800096AC @ 0x1800096AC (sub_1800096AC.c)
 * Callees:
 *     sub_18000872C @ 0x18000872C (sub_18000872C.c)
 *     sub_18000A9F4 @ 0x18000A9F4 (sub_18000A9F4.c)
 *     sub_18000AFE0 @ 0x18000AFE0 (sub_18000AFE0.c)
 *     sub_18000AFFC @ 0x18000AFFC (sub_18000AFFC.c)
 *     sub_18000B334 @ 0x18000B334 (sub_18000B334.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018454 @ 0x180018454 (sub_180018454.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_18001F85C @ 0x18001F85C (sub_18001F85C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 */

__int64 __fastcall sub_18000A4F4(_QWORD *a1, __int64 a2)
{
  void *v2; // rsi
  unsigned __int64 v3; // rdi
  __int64 v6; // rbx
  int v7; // r12d
  char v8; // r15
  int v9; // eax
  unsigned __int64 i; // r15
  unsigned __int64 j; // r15
  __int64 v12; // rdx
  __int64 *v13; // rdx
  __int64 v14; // rcx
  __int64 *v15; // rsi
  __int64 *v16; // r15
  void *v17; // rsi
  unsigned __int64 v18; // rbx
  DWORD v19; // eax
  char v20; // r15
  int v22; // eax
  __int64 *v23; // rdx
  __int64 v24; // rcx
  signed int LastError; // eax
  __int64 v26; // rbx
  signed int v27; // eax
  DWORD v28; // [rsp+20h] [rbp-50h] BYREF
  void *v29; // [rsp+28h] [rbp-48h]
  __int64 *v30; // [rsp+30h] [rbp-40h] BYREF
  __int64 v31; // [rsp+38h] [rbp-38h]
  __int64 v32; // [rsp+40h] [rbp-30h]
  __int64 v33; // [rsp+48h] [rbp-28h]
  __int64 v34; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v35; // [rsp+58h] [rbp-18h]
  __int64 v36; // [rsp+60h] [rbp-10h]
  __int64 v37; // [rsp+68h] [rbp-8h]
  __int64 v38; // [rsp+B0h] [rbp+40h] BYREF
  void *v39; // [rsp+C0h] [rbp+50h]
  __int64 v40; // [rsp+C8h] [rbp+58h] BYREF

  v2 = (void *)a1[22];
  v3 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  v6 = 0LL;
  v33 = 0LL;
  v31 = 0LL;
  v39 = v2;
  v7 = -2147023436;
  v29 = v2;
  v28 = WaitForSingleObjectEx(v2, 0x1F4u, 0);
  LOBYTE(v38) = sub_18000AFE0(&v28);
  v8 = v38;
  if ( (_BYTE)v38 )
  {
    v7 = sub_180018454(a1 + 8, *(_QWORD *)(a2 + 8));
    if ( v7 >= 0 )
    {
      v9 = sub_180018454(&v30, a1[9]);
      v6 = v31;
      v7 = v9;
      if ( v9 >= 0 )
      {
        for ( i = 0LL; i < a1[9]; ++i )
        {
          v40 = 0LL;
          if ( (int)sub_18000AFFC(a1 + 8, i, &v40) >= 0 )
          {
            if ( v6 != v33 || (v22 = sub_180018454(&v30, v6 + 1), v6 = v31, v22 >= 0) )
            {
              v31 = ++v6;
              v23 = &v30[v6 - 1];
              if ( v23 )
              {
                v24 = v40;
                *v23 = v40;
                if ( v24 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
              }
            }
          }
          sub_18001757C(&v40);
        }
        sub_18000B334(a1 + 8);
        for ( j = 0LL; j < *(_QWORD *)(a2 + 8); ++j )
        {
          v40 = 0LL;
          if ( (int)sub_18000AFFC(a2, j, &v40) >= 0 )
          {
            v12 = a1[9];
            if ( v12 != a1[11] || (int)sub_180018454(a1 + 8, v12 + 1) >= 0 )
            {
              v13 = (__int64 *)(a1[8] + 8 * a1[9]++);
              if ( v13 )
              {
                v14 = v40;
                *v13 = v40;
                if ( v14 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
              }
            }
          }
          sub_18001757C(&v40);
        }
        v8 = v38;
      }
    }
    v2 = v39;
  }
  if ( v8 && !ReleaseMutex(v2) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    sub_180202B44((unsigned int)LastError);
    __debugbreak();
  }
  if ( v7 >= 0 )
  {
    v15 = v30;
    v16 = &v30[v6];
    while ( v15 != v16 )
    {
      v26 = *v15;
      v38 = v26;
      if ( v26 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 72LL))(v26);
      sub_18001757C(&v38);
      ++v15;
    }
    sub_18000A9F4(a1);
    v17 = (void *)a1[22];
    v18 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v19 = WaitForSingleObjectEx(v17, 0x1F4u, 0);
    v29 = v17;
    v28 = v19;
    v20 = sub_18000AFE0(&v28);
    if ( v20 )
    {
      if ( (int)sub_180018454(&v34, a1[13]) >= 0 && a1[13] )
      {
        do
        {
          v38 = *(_QWORD *)(a1[12] + 8 * v18);
          sub_18001C714(&v38);
          sub_18000872C(&v34, &v38);
          sub_18001757C(&v38);
          ++v18;
        }
        while ( v18 < a1[13] );
      }
      v18 = v35;
    }
    if ( v20 && !ReleaseMutex(v17) )
    {
      v27 = GetLastError();
      if ( v27 > 0 )
        v27 = (unsigned __int16)v27 | 0x80070000;
      sub_180202B44((unsigned int)v27);
      __debugbreak();
    }
    if ( v18 )
    {
      do
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v34 + 8 * v3) + 104LL))(*(_QWORD *)(v34 + 8 * v3));
        ++v3;
      }
      while ( v3 < v18 );
    }
    sub_18001F85C(&v34);
  }
  sub_18000B334(&v30);
  return (unsigned int)v7;
}
