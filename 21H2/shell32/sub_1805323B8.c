/*
 * XREFs of sub_1805323B8 @ 0x1805323B8
 * Callers:
 *     sub_180532300 @ 0x180532300 (sub_180532300.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18044A670 @ 0x18044A670 (sub_18044A670.c)
 */

char __fastcall sub_1805323B8(__int64 a1, IUnknown *a2, HWND a3)
{
  IUnknown *punk; // [rsp+30h] [rbp+8h] BYREF
  HWND phwnd; // [rsp+40h] [rbp+18h] BYREF

  phwnd = a3;
  punk = 0LL;
  if ( IUnknown_QueryService(a2, &SID_STopLevelBrowser, &stru_18061E378, (void **)&punk) >= 0
    && IUnknown_GetWindow(punk, &phwnd) >= 0
    && (unsigned int)sub_18044A670(phwnd, L"ShellTabWindowClass") )
  {
    PostMessageW(phwnd, 0x40Au, 0LL, 0LL);
    PostMessageW(phwnd, 0x111u, 0xA220uLL, 0LL);
  }
  sub_1800056F0((__int64 *)&punk);
  return 1;
}
