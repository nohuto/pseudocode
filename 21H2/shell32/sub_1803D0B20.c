/*
 * XREFs of sub_1803D0B20 @ 0x1803D0B20
 * Callers:
 *     sub_1800E251C @ 0x1800E251C (sub_1800E251C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     ??$_Parse_fp_with_locale@$0A@@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@CA?AU_Num_get_parse_result@1@QEADHAEAV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@1@1AEBVlocale@1@@Z @ 0x18023D1F0 (--$_Parse_fp_with_locale@$0A@@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@.c)
 */

void __fastcall sub_1803D0B20(__int64 a1)
{
  HANDLE ClipboardData; // rax
  LPVOID v3; // rax
  HGLOBAL hMem; // [rsp+20h] [rbp-28h] BYREF
  LPDATAOBJECT ppDataObj; // [rsp+28h] [rbp-20h] BYREF

  ClipboardData = GetClipboardData(0xDu);
  if ( ClipboardData )
  {
    GlobalUnlock(ClipboardData);
  }
  else if ( OleInitialize(0LL) >= 0 )
  {
    if ( OleGetClipboard(&ppDataObj) >= 0 )
    {
      if ( (int)std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Parse_fp_with_locale<0>(
                  (__int64)ppDataObj,
                  1,
                  (char **)&hMem) >= 0 )
      {
        v3 = GlobalLock(hMem);
        if ( v3 )
        {
          SendMessageW(*(HWND *)(a1 + 1128), 0xC2u, 0LL, (LPARAM)v3);
          GlobalUnlock(hMem);
        }
        GlobalFree(hMem);
      }
      ((void (__fastcall *)(LPDATAOBJECT))ppDataObj->lpVtbl->Release)(ppDataObj);
    }
    OleUninitialize();
  }
}
