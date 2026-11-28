/*
 * XREFs of sub_1803F838C @ 0x1803F838C
 * Callers:
 *     sub_1803F40A0 @ 0x1803F40A0 (sub_1803F40A0.c)
 * Callees:
 *     sub_1803F413C @ 0x1803F413C (sub_1803F413C.c)
 *     sub_1803F8B74 @ 0x1803F8B74 (sub_1803F8B74.c)
 */

__int64 __fastcall sub_1803F838C(__int64 a1, HWND a2)
{
  HMENU SystemMenu; // rax

  ShowWindow(a2, 0);
  if ( (int)sub_1803F8B74(a1, a2) < 0 )
  {
    sub_1803F413C(a1);
  }
  else
  {
    SendMessageW(*(HWND *)(a1 + 288), 0x401u, 0LL, 65536000LL);
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 256) + 116LL) & 9) != 0 )
      api_ms_win_shlwapi_ie_l1_1_0_165(a2, 4294967280LL, 0x20000LL, 0LL);
    if ( !*(_DWORD *)(a1 + 376) )
    {
      SystemMenu = GetSystemMenu(a2, 0);
      if ( SystemMenu )
        EnableMenuItem(SystemMenu, 0xF060u, 1u);
    }
    *(_DWORD *)(a1 + 400) = 1;
  }
  return 0LL;
}
