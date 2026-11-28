/*
 * XREFs of sub_180104D18 @ 0x180104D18
 * Callers:
 *     sub_180103FB0 @ 0x180103FB0 (sub_180103FB0.c)
 *     sub_180104584 @ 0x180104584 (sub_180104584.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_180104D18(__int64 a1, HWND a2)
{
  void *SolidBrush; // rax
  COLORREF color; // [rsp+30h] [rbp-18h] BYREF

  LODWORD(SolidBrush) = IsThemeActive();
  if ( (_DWORD)SolidBrush )
  {
    SolidBrush = OpenThemeData(a2, L"TASKDIALOG");
    *(_QWORD *)(a1 + 72) = SolidBrush;
    if ( SolidBrush )
    {
      LODWORD(SolidBrush) = GetThemeColor(SolidBrush, 1, 0, 3802, &color);
      if ( (int)SolidBrush >= 0 )
      {
        SolidBrush = CreateSolidBrush(color);
        *(_QWORD *)(a1 + 80) = SolidBrush;
      }
    }
  }
  return (int)SolidBrush;
}
