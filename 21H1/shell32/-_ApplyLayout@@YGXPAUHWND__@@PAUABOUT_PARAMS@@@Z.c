/*
 * XREFs of ?_ApplyLayout@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8DDE
 * Callers:
 *     ?AboutDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69AE3970 (-AboutDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?_InitAboutDlg@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8E5E (-_InitAboutDlg@@YGXPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?LoadAboutBitmaps@@YGHPAUHWND__@@PAUABOUT_PARAMS@@@Z @ 0x69AE8BB9 (-LoadAboutBitmaps@@YGHPAUHWND__@@PAUABOUT_PARAMS@@@Z.c)
 *     ?_MoveChildren@@YGXPAUHWND__@@HH@Z @ 0x69AEDD25 (-_MoveChildren@@YGXPAUHWND__@@HH@Z.c)
 */

void __usercall _ApplyLayout(_DWORD *a1@<edx>, HWND a2@<ecx>, HWND a3@<edi>)
{
  LONG v5; // edi
  int v6; // [esp+0h] [ebp-38h]
  int v7; // [esp+4h] [ebp-34h]
  int v8; // [esp+Ch] [ebp-2Ch]
  int v9; // [esp+10h] [ebp-28h]
  tagRECT Rect; // [esp+14h] [ebp-24h] BYREF
  tagRECT v11; // [esp+24h] [ebp-14h] BYREF

  if ( LoadAboutBitmaps((int)a1, a3) )
  {
    v5 = 0;
    v9 = a1[8];
    v8 = a1[7];
    GetWindowRect(a2, &Rect);
    GetClientRect(a2, &v11);
    if ( v8 > v11.right )
      v5 = v8 - v11.right;
    _MoveChildren((HWND)(v9 - a1[10]), v6, v7);
    a1[9] = v5;
    a1[10] = v9;
  }
}
