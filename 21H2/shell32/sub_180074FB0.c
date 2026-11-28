/*
 * XREFs of sub_180074FB0 @ 0x180074FB0
 * Callers:
 *     sub_1800E251C @ 0x1800E251C (sub_1800E251C.c)
 *     sub_1800E2A50 @ 0x1800E2A50 (sub_1800E2A50.c)
 *     sub_1800E3088 @ 0x1800E3088 (sub_1800E3088.c)
 *     sub_1803D0220 @ 0x1803D0220 (sub_1803D0220.c)
 * Callees:
 *     sub_1800750D8 @ 0x1800750D8 (sub_1800750D8.c)
 *     sub_180076104 @ 0x180076104 (sub_180076104.c)
 *     sub_1800E3888 @ 0x1800E3888 (sub_1800E3888.c)
 *     sub_1800E3FE8 @ 0x1800E3FE8 (sub_1800E3FE8.c)
 */

void __fastcall sub_180074FB0(__int64 a1)
{
  HWND Parent; // rdi
  HWND Focus; // rsi

  if ( !*(_QWORD *)(a1 + 1280) || (unsigned int)sub_1800750D8() || (*(_BYTE *)(a1 + 1252) & 0x40) != 0 )
    return;
  if ( !IsWindowVisible(*(HWND *)(a1 + 1128)) )
  {
    Parent = GetParent(*(HWND *)(a1 + 1128));
    Focus = GetFocus();
    if ( !Parent || !IsWindowVisible(Parent) || Parent == Focus || IsChild(Focus, Parent) || IsChild(Parent, Focus) )
      goto LABEL_6;
LABEL_19:
    sub_1800E3888(a1);
    return;
  }
  if ( *(HWND *)(a1 + 1128) != GetFocus() )
    goto LABEL_19;
LABEL_6:
  if ( !IsWindowVisible(*(HWND *)(a1 + 1280)) )
  {
    if ( hWnd )
      ShowWindow(hWnd, 0);
    hWnd = *(HWND *)(a1 + 1280);
    AcquireSRWLockExclusive(&stru_180704C40);
    if ( hhk )
      UnhookWindowsHookEx(hhk);
    hhk = SetWindowsHookExW(7, fn, hInstance, 0);
    ReleaseSRWLockExclusive(&stru_180704C40);
    sub_180076104(a1, *(_QWORD *)(a1 + 1128));
  }
  sub_1800E3FE8(a1);
}
