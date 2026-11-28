/*
 * XREFs of ?SetParent@CMenuSFToolbar@@UEAAXPEAUHWND__@@@Z @ 0x18056E630
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18056CE30 (-CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetWindowPos@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z @ 0x18056E8C0 (-SetWindowPos@CMenuSFToolbar@@UEAAXPEAUtagSIZE@@PEAUtagRECT@@K@Z.c)
 */

void __fastcall CMenuSFToolbar::SetParent(CMenuSFToolbar *this, HWND wParam)
{
  int v4; // ebp
  HWND v5; // rcx
  HWND v6; // rbx
  struct tagRECT si128; // [rsp+20h] [rbp-18h] BYREF

  v4 = 5;
  if ( wParam )
  {
    v5 = (HWND)*((_QWORD *)this - 17);
    if ( v5 )
      SendMessageW(v5, 0x43Bu, 0LL, *((unsigned __int16 *)this - 16) | (*((unsigned __int16 *)this - 14) << 16));
    else
      CMenuSFToolbar::CreateToolbar(this, wParam);
  }
  else
  {
    si128 = (struct tagRECT)_mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    CMenuSFToolbar::SetWindowPos(this, 0LL, &si128, 0);
    v4 = 0;
  }
  v6 = (HWND)*((_QWORD *)this - 18);
  if ( !v6 )
    v6 = (HWND)*((_QWORD *)this - 17);
  if ( IsWindow(v6) )
  {
    if ( !v4 )
      ShowWindow(v6, 0);
    SetParent(v6, wParam);
    SendMessageW(v6, 0x425u, (WPARAM)wParam, 0LL);
    if ( v4 == 5 )
      ShowWindow(v6, 5);
  }
}
