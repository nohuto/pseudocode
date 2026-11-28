/*
 * XREFs of sub_180040960 @ 0x180040960
 * Callers:
 *     sub_180040714 @ 0x180040714 (sub_180040714.c)
 * Callees:
 *     sub_180040DEC @ 0x180040DEC (sub_180040DEC.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_1800DC640 @ 0x1800DC640 (sub_1800DC640.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801D743C @ 0x1801D743C (sub_1801D743C.c)
 *     sub_18028FA08 @ 0x18028FA08 (sub_18028FA08.c)
 *     sub_180290050 @ 0x180290050 (sub_180290050.c)
 *     sub_1805107DC @ 0x1805107DC (sub_1805107DC.c)
 *     sub_1805A07F0 @ 0x1805A07F0 (sub_1805A07F0.c)
 *     sub_1805A0904 @ 0x1805A0904 (sub_1805A0904.c)
 */

// Hidden C++ exception states: #wind=2
__int64 sub_180040960()
{
  void *v0; // rbx
  char *v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 result; // rax
  volatile __int64 *v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rdx
  volatile __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  HLOCAL v13; // rbx
  void *v14; // rbx
  unsigned __int64 v15; // rbx
  __int64 v16; // rdi
  void *v17; // rdi
  _QWORD v18[2]; // [rsp+28h] [rbp-40h] BYREF
  BOOL fPending; // [rsp+38h] [rbp-30h] BYREF
  BOOL v20; // [rsp+3Ch] [rbp-2Ch] BYREF
  BOOL v21; // [rsp+40h] [rbp-28h] BYREF
  BOOL v22; // [rsp+44h] [rbp-24h] BYREF
  BOOL v23; // [rsp+48h] [rbp-20h] BYREF
  BOOL v24; // [rsp+4Ch] [rbp-1Ch] BYREF

  if ( dwTlsIndex != -1 )
  {
    TlsFree(dwTlsIndex);
    dwTlsIndex = -1;
  }
  if ( dword_180700784 != -1 )
  {
    TlsFree(dword_180700784);
    dword_180700784 = -1;
  }
  if ( dword_1807007A0 != -1 )
  {
    TlsFree(dword_1807007A0);
    dword_1807007A0 = -1;
  }
  if ( dword_180700790 != -1 )
  {
    TlsFree(dword_180700790);
    dword_180700790 = -1;
  }
  if ( dword_180700770 != -1 )
  {
    TlsFree(dword_180700770);
    dword_180700770 = -1;
  }
  if ( dword_180700774 != -1 )
  {
    TlsFree(dword_180700774);
    dword_180700774 = -1;
  }
  if ( dword_18070076C != -1 )
  {
    TlsFree(dword_18070076C);
    dword_18070076C = -1;
  }
  if ( dword_180700768 != -1 )
  {
    TlsFree(dword_180700768);
    dword_180700768 = -1;
  }
  if ( dword_180700764 != -1 )
  {
    TlsFree(dword_180700764);
    dword_180700764 = -1;
  }
  if ( dword_180700760 != -1 )
  {
    TlsFree(dword_180700760);
    dword_180700760 = -1;
  }
  if ( qword_180702468 )
  {
    sub_1800C5110(qword_180702468);
    qword_180702468 = 0LL;
  }
  AcquireSRWLockExclusive(&stru_180703948);
  v0 = qword_1807028A0;
  if ( qword_1807028A0 )
  {
    sub_1805A07F0(qword_1807028A0);
    sub_18011498C(v0);
  }
  qword_1807028A0 = 0LL;
  v1 = (char *)xmmword_180702610;
  if ( xmmword_180702610 )
  {
    v15 = 0LL;
    if ( *(&xmmword_180702610 + 1) )
    {
      v16 = 0LL;
      do
      {
        sub_1805A0904(&v1[v16]);
        ++v15;
        v16 += 72LL;
        v1 = (char *)xmmword_180702610;
      }
      while ( v15 < (unsigned __int64)*(&xmmword_180702610 + 1) );
    }
    CoTaskMemFree(v1);
    xmmword_180702610 = 0LL;
  }
  *(&xmmword_180702610 + 1) = 0LL;
  qword_180702628 = 0LL;
  byte_180702608 = 0;
  ReleaseSRWLockExclusive(&stru_180703948);
  if ( !dword_180701BC0 )
  {
    v14 = qword_180702440;
    if ( qword_180702440 )
    {
      sub_18028FA08(qword_180702440);
      sub_180290050(v14);
    }
    qword_180702440 = 0LL;
    dword_180701BC4 = 1;
  }
  if ( hObject )
  {
    CloseHandle(hObject);
    hObject = 0LL;
  }
  if ( InitOnceBeginInitialize(&stru_180703510, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&stru_1807034E8);
  byte_180703518 = 1;
  if ( !dword_180701BC0 )
  {
    v6 = &qword_1807032F0;
    v7 = 9LL;
    v8 = 9LL;
    do
    {
      _InterlockedExchange64(v6++, -1LL);
      --v8;
    }
    while ( v8 );
    v9 = (volatile __int64 *)&unk_180703340;
    do
    {
      v10 = _InterlockedExchange64(v9, -1LL);
      if ( v10 )
        sub_1805107DC(v10);
      ++v9;
      --v7;
    }
    while ( v7 );
    v11 = _InterlockedExchange64((volatile __int64 *)&that, 0LL);
    if ( v11 )
      sub_1800DC640(v11);
    if ( !dword_180701BC0 )
    {
      v18[0] = 0LL;
      v18[1] = 0LL;
      EnterCriticalSection(&stru_1807019A0);
      v13 = qword_180701A50;
      if ( qword_180701A50 )
      {
        v17 = *(void **)qword_180701A50;
        qword_180701A50 = 0LL;
        if ( v17 )
        {
          sub_1801D743C(v13, v12, v18);
          LocalFree(v17);
        }
        if ( v13 )
          LocalFree(v13);
      }
      LeaveCriticalSection(&stru_1807019A0);
    }
  }
  DeleteCriticalSection(&stru_1807019A0);
  if ( InitOnceBeginInitialize(&stru_180703720, 1u, &v20, 0LL) )
    DeleteCriticalSection(&stru_1807036F8);
  byte_180703728 = 1;
  sub_180040DEC(v3, v2, v4);
  if ( InitOnceBeginInitialize(&stru_180704CF0, 1u, &v21, 0LL) )
    DeleteCriticalSection(&stru_180704CC8);
  byte_180704CF8 = 1;
  if ( InitOnceBeginInitialize(&stru_180704D28, 1u, &v22, 0LL) )
    DeleteCriticalSection(&stru_180704D00);
  byte_180704D30 = 1;
  if ( InitOnceBeginInitialize(&stru_1807034D8, 1u, &v23, 0LL) )
    DeleteCriticalSection(&stru_1807034B0);
  byte_1807034E0 = 1;
  if ( InitOnceBeginInitialize(&stru_180703470, 1u, &v24, 0LL) )
    DeleteCriticalSection(&Parameter);
  byte_180703478 = 1;
  if ( hActCtx != (HANDLE)-1LL )
  {
    ReleaseActCtx(hActCtx);
    hActCtx = (HANDLE)-1LL;
  }
  result = 1LL;
  if ( qword_180702640 )
    qword_180702640 = (HMODULE)-1LL;
  return result;
}
