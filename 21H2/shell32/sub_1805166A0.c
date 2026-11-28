/*
 * XREFs of sub_1805166A0 @ 0x1805166A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z @ 0x18023D1F0 (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@.c)
 *     sub_180516484 @ 0x180516484 (sub_180516484.c)
 *     sub_180538470 @ 0x180538470 (sub_180538470.c)
 */

__int64 __fastcall sub_1805166A0(__int64 a1, int a2, __int64 a3)
{
  int v5; // ebx
  IUnknown *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int64 *v9; // rdi
  unsigned __int64 v10; // r9
  __int64 v11; // rcx
  const WCHAR *v12; // r8
  __int64 v14; // [rsp+20h] [rbp-48h]
  HGLOBAL hMem; // [rsp+30h] [rbp-38h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-30h] BYREF

  v5 = -2147467259;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v5 = std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Parse_fp_with_locale<0>(
             *(_QWORD *)(a1 + 64),
             10,
             (char **)&hMem);
      if ( v5 >= 0 )
      {
        v6 = *(IUnknown **)(a1 + 24);
        phwnd = 0LL;
        IUnknown_GetWindow(v6, &phwnd);
        v5 = sub_180538470(phwnd, hMem);
        if ( v5 < 0 )
          GlobalFree(hMem);
      }
    }
  }
  else
  {
    v7 = sub_1800B8AC0(0x18uLL);
    hMem = v7;
    v9 = v7;
    if ( v7 )
    {
      *(_OWORD *)v7 = 0LL;
      v7[2] = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      v10 = -1LL;
      v11 = *(_QWORD *)(a3 + 8);
      v12 = *(const WCHAR **)(a1 + 72);
      *((_DWORD *)v9 + 2) = *(_DWORD *)(a1 + 80);
      *v9 = v11;
      do
        ++v10;
      while ( v12[v10] );
      v5 = sub_180086AE0(v11, v8, v12, v10, v14, (char **)v9 + 2);
      if ( v5 >= 0 )
      {
        if ( SHCreateThread(sub_180516A50, v9, 8u, 0LL) )
          return 0;
        v5 = sub_1800B4744();
        if ( v5 >= 0 )
          return (unsigned int)v5;
      }
      sub_180516484(v9);
      return (unsigned int)v5;
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
