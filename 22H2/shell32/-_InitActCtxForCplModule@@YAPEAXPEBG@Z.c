/*
 * XREFs of ?_InitActCtxForCplModule@@YAPEAXPEBG@Z @ 0x18025E214
 * Callers:
 *     ?_GetRunLevelForCPL@@YA?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z @ 0x18025E04C (-_GetRunLevelForCPL@@YA-AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180113F38 (__report_rangecheckfailure.c)
 */

HANDLE __fastcall _InitActCtxForCplModule(char *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  __int64 v3; // rax
  WCHAR *v4; // rcx
  __int64 v5; // rdx
  WCHAR *v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rax
  char *v9; // r8
  WCHAR v10; // dx
  WCHAR *v11; // rax
  ACTCTXW pActCtx; // [rsp+28h] [rbp-E0h] BYREF
  WCHAR FileName[264]; // [rsp+68h] [rbp-A0h] BYREF

  v1 = -1LL;
  if ( (int)StringCchCopyW((char *)FileName, 260LL, a1) >= 0 )
  {
    *(_QWORD *)&pActCtx.cbSize = 56LL;
    pActCtx.lpSource = FileName;
    v2 = -1LL;
    do
      ++v2;
    while ( FileName[v2] );
    v3 = 260LL;
    v4 = FileName;
    do
    {
      if ( !*v4 )
        break;
      ++v4;
      --v3;
    }
    while ( v3 );
    if ( v3 )
      v5 = 260 - v3;
    else
      v5 = 0LL;
    if ( v3 )
    {
      v6 = &FileName[v5];
      v7 = 260 - v5;
      if ( 260 != v5 )
      {
        v8 = 2147483646LL;
        v9 = (char *)((char *)L".manifest" - (char *)v6);
        do
        {
          if ( !v8 )
            break;
          v10 = *(WCHAR *)((char *)v6 + (_QWORD)v9);
          if ( !v10 )
            break;
          *v6 = v10;
          --v8;
          ++v6;
          --v7;
        }
        while ( v7 );
      }
      v11 = v6 - 1;
      if ( v7 )
        v11 = v6;
      *v11 = 0;
      if ( v7 && GetFileAttributesW(FileName) != -1 )
        v1 = (__int64)CreateActCtxW(&pActCtx);
    }
    if ( (unsigned __int64)(2 * v2) >= 0x208 )
      _report_rangecheckfailure();
    FileName[v2] = 0;
    if ( v1 == -1 )
    {
      pActCtx.dwFlags = 8;
      pActCtx.lpResourceName = (LPCWSTR)123;
      v1 = (__int64)CreateActCtxW(&pActCtx);
      if ( v1 == -1 )
      {
        pActCtx.lpResourceName = (LPCWSTR)124;
        v1 = (__int64)CreateActCtxW(&pActCtx);
        if ( v1 == -1 )
        {
          pActCtx.lpResourceName = (LPCWSTR)2;
          return CreateActCtxW(&pActCtx);
        }
      }
    }
  }
  return (HANDLE)v1;
}
