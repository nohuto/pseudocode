/*
 * XREFs of sub_1803C8AF0 @ 0x1803C8AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_180076184 @ 0x180076184 (sub_180076184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_1803C7030 @ 0x1803C7030 (sub_1803C7030.c)
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_1 @ 0x1803C798C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_1.c)
 *     sub_1803C8EAC @ 0x1803C8EAC (sub_1803C8EAC.c)
 *     sub_1803CB1B0 @ 0x1803CB1B0 (sub_1803CB1B0.c)
 */

__int64 __fastcall sub_1803C8AF0(__int64 a1, __int64 a2, __int64 a3, const CHAR *a4, const CHAR *pszSrc)
{
  LPVOID v8; // rax
  __int64 v9; // rax
  LRESULT v10; // rax
  HUSKEY phNewUSKey; // [rsp+30h] [rbp-1078h] BYREF
  WCHAR pwszDst[2088]; // [rsp+40h] [rbp-1068h] BYREF

  if ( !a3 || !a4 )
    return 2147942487LL;
  if ( pszSrc )
  {
    SHAnsiToUnicode(pszSrc, pwszDst, 2084);
    sub_180048740((volatile __int64 *)(a1 + 40), pwszDst);
  }
  *(_QWORD *)(a1 + 32) = a2;
  api_ms_win_shlwapi_ie_l1_1_0_165(a2, 4294967280LL, 256LL, 0LL);
  sub_1803C8EAC(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  v8 = sub_180114470(0x88uLL);
  if ( v8 )
  {
    v9 = sub_1803C7030((__int64)v8);
    if ( v9 )
      *(_QWORD *)(a1 + 48) = v9;
  }
  sub_180076184(*(_QWORD *)(a1 + 32), (__int64)sub_1803CBF70, 0LL, a1);
  UnDecorator::getTemplateNonTypeArgument(a1);
  v10 = SendMessageW(*(HWND *)(a1 + 32), 0x1109u, 0LL, *(_QWORD *)(a1 + 56));
  if ( v10 )
    sub_18002AC30(v10);
  SetPropW(*(HWND *)(a1 + 32), L"MSAAStateImageMapCount", (HANDLE)5);
  SetPropW(*(HWND *)(a1 + 32), L"MSAAStateImageMapAddr", &unk_180661E88);
  if ( !SHRegOpenUSKeyA(a4, 8u, 0LL, &phNewUSKey, 0) )
  {
    sub_1803CB1B0(a1, phNewUSKey, 0LL, -65536LL);
    SHRegCloseUSKey(phNewUSKey);
  }
  return 0LL;
}
