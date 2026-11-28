/*
 * XREFs of sub_1800F2A10 @ 0x1800F2A10
 * Callers:
 *     sub_1800F6DE8 @ 0x1800F6DE8 (sub_1800F6DE8.c)
 * Callees:
 *     sub_1800F0820 @ 0x1800F0820 (sub_1800F0820.c)
 *     sub_180100260 @ 0x180100260 (sub_180100260.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F2A10(__int64 *a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  bool i; // zf
  int v12; // eax
  int v13; // eax
  int v15; // eax
  int v16; // eax
  LPCWCH v17; // [rsp+30h] [rbp-30h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-28h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-20h] BYREF
  LPCWCH v20; // [rsp+48h] [rbp-18h] BYREF
  int v21; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0;
  v21 = 0;
  while ( v4 != 15 && v4 != 1 )
  {
    v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v21);
    v7 = v15;
    if ( v15 < 0 )
    {
      v7 = 1;
      goto LABEL_5;
    }
    if ( v15 )
      goto LABEL_5;
    v4 = v21;
  }
  v7 = -2147467259;
  if ( v4 == 1
    && (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &v17, 0LL) >= 0
    && CompareStringOrdinal(L"applications", -1, v17, -1, 1) == 2 )
  {
    v7 = 0;
  }
LABEL_5:
  if ( v7 >= 0 )
  {
    v8 = 0;
    v21 = 0;
    while ( v8 != 15 && v8 != 1 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v21);
      v7 = v16;
      if ( v16 < 0 )
      {
        v7 = 1;
        goto LABEL_10;
      }
      if ( v16 )
        goto LABEL_10;
      v8 = v21;
    }
    v7 = -2147467259;
    if ( v8 == 1
      && (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &v17, 0LL) >= 0
      && CompareStringOrdinal(L"application", -1, v17, -1, 1) == 2 )
    {
      v7 = 0;
    }
LABEL_10:
    if ( !v7 )
    {
      do
      {
        if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a2 + 64LL))(a2)
          && (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &lpString1, 0LL) >= 0
          && lpString1
          && CompareStringOrdinal(lpString1, -1, L"id", -1, 1) == 2
          && (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, &v17, 0LL) >= 0
          && v17
          && (unsigned int)sub_180100260(*a3, 0, 0, (unsigned int)&sub_180101640, (__int64)v17, 0) != -1 )
        {
          sub_1800F0820(a1, a2, (__int64)v17);
        }
        v9 = 0;
        v21 = 0;
        while ( v9 != 1 && v9 != 15 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v21);
          v7 = v10;
          if ( v10 < 0 )
          {
            v7 = 1;
            goto LABEL_29;
          }
          if ( v10 )
            goto LABEL_29;
          v9 = v21;
        }
        v7 = -2147467259;
        if ( v9 == 1
          && (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &lpString2, 0LL) >= 0
          && CompareStringOrdinal(L"application", -1, lpString2, -1, 1) == 2 )
        {
          v7 = 0;
        }
LABEL_29:
        for ( i = v7 == 0; v7 < 0; i = v7 == 0 )
        {
          v12 = 0;
          v21 = 0;
          while ( v12 != 1 && v12 != 15 )
          {
            v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v21);
            v7 = v13;
            if ( v13 < 0 )
            {
              v7 = 1;
              goto LABEL_40;
            }
            if ( v13 )
              goto LABEL_40;
            v12 = v21;
          }
          v7 = -2147467259;
          if ( v12 == 1
            && (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &v20, 0LL) >= 0
            && CompareStringOrdinal(L"application", -1, v20, -1, 1) == 2 )
          {
            v7 = 0;
          }
LABEL_40:
          ;
        }
      }
      while ( i );
    }
  }
  return (unsigned int)v7;
}
