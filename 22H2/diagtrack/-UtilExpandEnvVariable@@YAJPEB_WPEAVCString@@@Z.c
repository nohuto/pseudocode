/*
 * XREFs of ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x18006C710
 * Callers:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x18006A848 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180068F04 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WPP_SF_ @ 0x18006C3B8 (WPP_SF_.c)
 *     WPP_SF_D @ 0x18006C3E4 (WPP_SF_D.c)
 *     ?Attach@CString@@QEAAJPEB_W@Z @ 0x18006D670 (-Attach@CString@@QEAAJPEB_W@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18014D758 (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall UtilExpandEnvVariable(LPCWSTR lpSrc, struct CString *this)
{
  CString *v2; // rsi
  const WCHAR *v3; // rdi
  DWORD v4; // r14d
  unsigned __int64 v5; // rax
  unsigned int v6; // edi
  DWORD LastError; // eax
  DWORD v8; // eax
  const struct std::nothrow_t *v9; // rdx
  wchar_t *v10; // rbx
  wchar_t *v14; // [rsp+68h] [rbp+20h]

  v2 = this;
  v3 = lpSrc;
  if ( lpSrc && this )
  {
    v4 = ExpandEnvironmentStringsW(lpSrc, 0LL, 0);
    v5 = 2LL * v4;
    if ( !is_mul_ok(v4, 2uLL) )
      v5 = -1LL;
    try
    {
      v10 = (wchar_t *)operator new[](v5);
      v14 = v10;
    }
    catch ( ... )
    {
      v2 = this;
      v3 = lpSrc;
      v10 = v14;
    }
    if ( v10 )
    {
      if ( ExpandEnvironmentStringsW(v3, (LPWSTR)v10, v4) )
      {
        CString::Attach(v2, v10);
        v10 = 0LL;
        v6 = 0;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          LastError = GetLastError();
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCu,
            (__int64)&WPP_d384666da1ee34b0151c95867a86487a_Traceguids,
            LastError);
        }
        v8 = GetLastError();
        v6 = ERROR_HR_FROM_WIN32(v8);
      }
      if ( v10 )
        operator delete(v10, v9);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_d384666da1ee34b0151c95867a86487a_Traceguids,
          v4);
      return (unsigned int)-2147024882;
    }
    return v6;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_d384666da1ee34b0151c95867a86487a_Traceguids);
    return 2147942487LL;
  }
}
