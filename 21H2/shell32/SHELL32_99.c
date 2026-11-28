/*
 * XREFs of SHELL32_99 @ 0x1800ACE50
 * Callers:
 *     sub_1800553C0 @ 0x1800553C0 (sub_1800553C0.c)
 *     sub_1800AB404 @ 0x1800AB404 (sub_1800AB404.c)
 *     sub_180200160 @ 0x180200160 (sub_180200160.c)
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z_0 @ 0x1803C105C (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@__ea_1803C105C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18057DEA0 @ 0x18057DEA0 (sub_18057DEA0.c)
 */

void __fastcall SHELL32_99(HWND hWnd, int a2)
{
  HWND v3; // rbx
  HWND Parent; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  if ( hWnd )
  {
    v3 = hWnd;
    if ( IsWindow(hWnd) )
    {
      while ( 1 )
      {
        Parent = GetParent(v3);
        if ( !Parent )
        {
          Parent = GetWindow(v3, 4u);
          if ( !Parent )
            break;
        }
        v3 = Parent;
      }
      GetWindowThreadProcessId(v3, &dwProcessId);
      if ( GetCurrentProcessId() == dwProcessId )
        sub_18057DEA0(v3, 0LL, (unsigned int)(a2 != 0) - 10, 0LL);
    }
  }
}
