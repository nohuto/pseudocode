/*
 * XREFs of ?_InitActCtxForCplModule@@YGPAXPBG@Z @ 0x69A7F4C9
 * Callers:
 *     ?_GetRunLevelForCPL@@YG?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PBG@Z @ 0x69A7F339 (-_GetRunLevelForCPL@@YG-AW4ACTCTX_REQUESTED_RUN_LEVEL@@PBG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 */

HANDLE __thiscall _InitActCtxForCplModule(unsigned __int16 *this)
{
  int v1; // esi
  unsigned int v2; // kr00_4
  unsigned int v4; // [esp+0h] [ebp-240h]
  unsigned int v5; // [esp+0h] [ebp-240h]
  const unsigned __int16 *v6; // [esp+4h] [ebp-23Ch]
  const unsigned __int16 *v7; // [esp+4h] [ebp-23Ch]
  ACTCTXW pActCtx; // [esp+10h] [ebp-230h] BYREF
  WCHAR FileName[262]; // [esp+30h] [ebp-210h] BYREF

  v1 = -1;
  if ( StringCchCopyW(260, (char *)FileName, this, v4, v6) >= 0 )
  {
    pActCtx.cbSize = 32;
    pActCtx.lpSource = FileName;
    pActCtx.dwFlags = 0;
    v2 = wcslen(FileName);
    if ( StringCchCatW(260, FileName, L".manifest", v5, v7) >= 0 && GetFileAttributesW(FileName) != -1 )
      v1 = (int)CreateActCtxW(&pActCtx);
    if ( 2 * v2 >= 0x208 )
      __report_rangecheckfailure();
    FileName[v2] = 0;
    if ( v1 == -1 )
    {
      pActCtx.dwFlags = 8;
      pActCtx.lpResourceName = (LPCWSTR)123;
      v1 = (int)CreateActCtxW(&pActCtx);
      if ( v1 == -1 )
      {
        pActCtx.lpResourceName = (LPCWSTR)124;
        v1 = (int)CreateActCtxW(&pActCtx);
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
