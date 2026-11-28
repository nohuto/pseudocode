/*
 * XREFs of sub_180474EE8 @ 0x180474EE8
 * Callers:
 *     SHELL32_CanDisplayWin8CopyDialog @ 0x1802CBF30 (SHELL32_CanDisplayWin8CopyDialog.c)
 * Callees:
 *     sub_180475530 @ 0x180475530 (sub_180475530.c)
 *     sub_180475664 @ 0x180475664 (sub_180475664.c)
 */

__int64 __fastcall sub_180474EE8(char *a1)
{
  char v2; // si
  int v3; // ebx
  int v4; // eax
  char v5; // di
  HTHEME v6; // rax
  char v8; // [rsp+48h] [rbp+10h] BYREF
  char v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0;
  v2 = 0;
  v9 = 0;
  v3 = sub_180475664(&v8);
  if ( v3 >= 0 )
  {
    if ( v8 )
    {
      v4 = sub_180475530(&v9);
      v2 = v9;
      v3 = v4;
    }
    if ( v3 >= 0 )
    {
      v5 = 1;
      if ( v2 )
      {
        v6 = OpenThemeData(0LL, L"CHARTVIEW");
        if ( v6 )
          CloseThemeData(v6);
        else
          v5 = 0;
      }
      *a1 = v5;
    }
  }
  return (unsigned int)v3;
}
