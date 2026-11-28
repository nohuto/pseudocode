/*
 * XREFs of ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x18006ADD4
 * Callers:
 *     ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x18006AD70 (-Sprintf@CString@@QEAAJPEB_WZZ.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x18006B064 (StringVPrintfWorkerW.c)
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x18006B460 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     WPP_SF_ @ 0x18006C3B8 (WPP_SF_.c)
 *     WPP_SF_D @ 0x18006C3E4 (WPP_SF_D.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _vscwprintf @ 0x18014A58C (_vscwprintf.c)
 *     ??_U@YAPEAX_K@Z @ 0x18014D758 (--_U@YAPEAX_K@Z.c)
 *     WPP_SF_I @ 0x1802482D0 (WPP_SF_I.c)
 */

__int64 __fastcall CString::vSprintf(CString *this, STRSAFE_LPCWSTR pszFormat, va_list ArgList, __int64 a4)
{
  const wchar_t *v4; // r13
  unsigned int *v5; // r12
  int v6; // eax
  const struct std::nothrow_t *v7; // rdx
  size_t *v8; // r8
  __int64 v9; // r9
  __int64 v10; // r15
  unsigned __int64 v11; // rsi
  HRESULT v12; // edi
  int v13; // esi
  wchar_t *v15; // r14
  __int64 v16; // [rsp+0h] [rbp-78h] BYREF
  wchar_t *v17; // [rsp+30h] [rbp-48h]
  unsigned __int64 v18; // [rsp+38h] [rbp-40h]
  int v22; // [rsp+98h] [rbp+20h]

  v4 = pszFormat;
  v5 = (unsigned int *)this;
  v17 = 0LL;
  v22 = 0;
  if ( pszFormat )
  {
    v6 = vscwprintf(pszFormat, ArgList);
    v10 = -1LL;
    if ( v6 == -1LL )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids, v9);
      return (unsigned int)-2147467259;
    }
    v11 = v6 + 1LL;
    v18 = v11;
    if ( v5[2] >= v11 && (v15 = *(wchar_t **)v5) != 0LL )
    {
      v11 = v5[2];
    }
    else
    {
      try
      {
        v15 = (wchar_t *)operator new[](saturated_mul(v11, 2uLL));
        v17 = v15;
      }
      catch ( ... )
      {
        v7 = (const struct std::nothrow_t *)&v16;
        v10 = -1LL;
        v5 = (unsigned int *)this;
        v4 = pszFormat;
        v15 = v17;
        v11 = v18;
      }
      if ( !v15 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), v7, v8, v11);
        return (unsigned int)-2147024882;
      }
      v22 = 1;
    }
    *v15 = 0;
    v12 = 0;
    if ( v11 - 1 > 0x7FFFFFFE )
      v12 = -2147024809;
    if ( v12 < 0 || (v12 = StringVPrintfWorkerW(v15, v11, v8, v4, ArgList), v12 < 0) )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          41LL,
          &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids,
          (unsigned int)v12);
      v13 = v22;
      goto LABEL_14;
    }
    v13 = v22;
    if ( v22 )
    {
      v12 = CString::Copy((CString *)v5, v15);
      if ( v12 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            42LL,
            &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids,
            (unsigned int)v12);
        goto LABEL_14;
      }
    }
    else
    {
      do
        ++v10;
      while ( v15[v10] );
      v5[3] = v10;
    }
    v12 = 0;
LABEL_14:
    if ( v13 )
      operator delete(v15, v7);
    return (unsigned int)v12;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids, a4);
  return 2147942487LL;
}
