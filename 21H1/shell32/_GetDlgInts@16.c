/*
 * XREFs of _GetDlgInts@16 @ 0x69A1A2FA
 * Callers:
 *     _ApplyMemDlg@8 @ 0x69A172ED (_ApplyMemDlg@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetDlgInts(HWND hDlg, int a2, int a3, int a4)
{
  int v4; // ebx
  unsigned __int16 *v5; // esi
  int DlgItemInt; // edi
  unsigned __int16 v7; // bx
  int result; // eax
  bool v9; // zf
  HWND hDlga; // [esp+10h] [ebp-4Ch]
  BOOL Translated; // [esp+14h] [ebp-48h] BYREF
  WCHAR String[32]; // [esp+18h] [ebp-44h] BYREF

  v4 = a4;
  hDlga = hDlg;
  v5 = (unsigned __int16 *)(a2 + 2);
  do
  {
    DlgItemInt = (unsigned __int16)GetDlgItemInt(hDlg, *v5, &Translated, *(_DWORD *)(v5 + 1) >> 31);
    if ( !Translated )
      DlgItemInt = *(unsigned __int16 *)(*((unsigned __int8 *)v5 - 2) + v4);
    if ( (*((_BYTE *)v5 - 1) & 1) != 0 )
    {
      GetDlgItemTextW(hDlga, *v5, String, 32);
      DlgItemInt = lstrcmpiW(String, &g_szAuto) != 0 ? DlgItemInt : 0;
    }
    if ( (*((_BYTE *)v5 - 1) & 2) != 0 )
    {
      v7 = DlgItemInt;
      GetDlgItemTextW(hDlga, *v5, String, 32);
      if ( lstrcmpiW(String, &g_szAuto) )
      {
        if ( !lstrcmpiW(String, &g_szNone) )
        {
          LOWORD(DlgItemInt) = 0;
          v7 = 0;
        }
      }
      else
      {
        v7 = v5[3];
        LOWORD(DlgItemInt) = 0;
      }
      *(_WORD *)(*((unsigned __int8 *)v5 - 2) + a4 + 2) = v7;
      v4 = a4;
    }
    result = *((unsigned __int8 *)v5 - 2);
    v5 += 8;
    v9 = a3-- == 1;
    hDlg = hDlga;
    *(_WORD *)(result + v4) = DlgItemInt;
  }
  while ( !v9 );
  return result;
}
