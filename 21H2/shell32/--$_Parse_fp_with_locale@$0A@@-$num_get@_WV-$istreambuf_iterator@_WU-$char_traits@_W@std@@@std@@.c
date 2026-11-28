/*
 * XREFs of ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z @ 0x18023D1F0
 * Callers:
 *     sub_1803D0B20 @ 0x1803D0B20 (sub_1803D0B20.c)
 *     sub_1804E3890 @ 0x1804E3890 (sub_1804E3890.c)
 *     sub_1805166A0 @ 0x1805166A0 (sub_1805166A0.c)
 * Callees:
 *     sub_1800A2EF0 @ 0x1800A2EF0 (sub_1800A2EF0.c)
 *     sub_1800E529C @ 0x1800E529C (sub_1800E529C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180232018 @ 0x180232018 (sub_180232018.c)
 *     sub_1805317CC @ 0x1805317CC (sub_1805317CC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Parse_fp_with_locale<0>(
        __int64 a1,
        char a2,
        char **a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  const WCHAR *v10; // r15
  unsigned __int64 v11; // rdi
  char *v12; // r14
  char *v14; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v17; // [rsp+58h] [rbp-A8h] BYREF
  _WORD v18[68]; // [rsp+60h] [rbp-A0h] BYREF
  const WCHAR *v19; // [rsp+E8h] [rbp-18h]
  int v20; // [rsp+F0h] [rbp-10h]

  *a3 = 0LL;
  v5 = STORAGE_SHCreateShellItemArrayFromDataObject(a1, &stru_18061F048, &v16);
  if ( v5 >= 0 )
  {
    v18[0] = 0;
    v19 = v18;
    v20 = 65;
    v17 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 56LL))(v16, &v17);
    if ( (a2 & 1) != 0 )
    {
      v7 = v17;
      if ( v17 )
        v7 = 1;
      v17 = v7;
    }
    v8 = 0;
    if ( v5 >= 0 )
    {
      do
      {
        if ( v8 >= v17 )
          break;
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, char **))(*(_QWORD *)v16 + 64LL))(v16, v8, &v14);
        if ( v5 >= 0 )
        {
          v9 = 2147909632LL;
          if ( (a2 & 8) == 0 )
            v9 = 2147647488LL;
          v5 = (*(__int64 (__fastcall **)(char *, __int64, LPVOID *))(*(_QWORD *)v14 + 40LL))(v14, v9, &pv);
          if ( v5 >= 0 )
          {
            if ( v8 )
              sub_1805317CC(v18, L"\r\n", 0xFFFFFFFFLL);
            if ( (a2 & 2) == 0 )
              sub_1805317CC(v18, &word_1806515E0, 0xFFFFFFFFLL);
            sub_1805317CC(v18, pv, 0xFFFFFFFFLL);
            if ( (a2 & 2) == 0 )
              sub_1805317CC(v18, &word_1806515E0, 0xFFFFFFFFLL);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(char *))(*(_QWORD *)v14 + 16LL))(v14);
        }
        ++v8;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 )
      {
        v10 = v19;
        v11 = -1LL;
        do
          ++v11;
        while ( v19[v11] );
        v14 = 0LL;
        if ( v11 + 1 < v11 )
        {
          v5 = -2147024362;
        }
        else
        {
          v5 = sub_180232018(v6, 0, v11 + 1, &v14);
          v12 = v14;
          if ( v5 >= 0 )
          {
            sub_1800A2EF0(v14, v11 + 1, v10, v11, 0LL, 0LL, 768);
            *a3 = v12;
          }
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    sub_1800E529C(v18);
  }
  return (unsigned int)v5;
}
