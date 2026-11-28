/*
 * XREFs of ?GetContextMenu@CMVPRichEditOleCallback@@UAGJGPAUIOleObject@@PAU_charrange@@PAPAUHMENU__@@@Z @ 0x69B39450
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z @ 0x6994AE22 (-SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SHPrettyMenu@@YGXPAUHMENU__@@@Z @ 0x69A510A8 (-_SHPrettyMenu@@YGXPAUHMENU__@@@Z.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3B91A (-_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 */

int __userpurge CMVPRichEditOleCallback::GetContextMenu@<eax>(
        int a1@<ebx>,
        CMVPRichEditOleCallback *this,
        signed __int16 a3,
        struct IOleObject *a4,
        struct _charrange *a5,
        HMENU *a6)
{
  int v6; // esi
  int v7; // edi
  HMENU v8; // ebx
  CMVPEditControl *v9; // ecx
  HWND v10; // edi
  LONG WindowTextLengthW; // eax
  LONG cpMax; // ecx
  int v13; // eax
  bool v14; // zf
  int v15; // eax
  int v16; // eax
  int v17; // eax
  LONG v18; // eax
  LPARAM v20; // [esp-4h] [ebp-24h]
  LPARAM v21; // [esp-4h] [ebp-24h]
  int v22; // [esp+Ch] [ebp-14h]
  HWND hWnd; // [esp+10h] [ebp-10h]
  struct _charrange v24; // [esp+14h] [ebp-Ch] BYREF

  v6 = 1;
  v7 = 1;
  if ( a3 >= 0 )
  {
    LODWORD(v20) = a1;
    v7 = -2147024882;
    v8 = SHLoadPopupMenu(g_hinst, 0x18Au);
    if ( v8 )
    {
      v9 = (CMVPEditControl *)*((_DWORD *)this + 1);
      v10 = (HWND)*((_DWORD *)v9 + 54);
      hWnd = v10;
      CMVPEditControl::_GetCharacterSelRange(v9, &v24);
      WindowTextLengthW = GetWindowTextLengthW(v10);
      v7 = 0;
      if ( !a3 )
        goto LABEL_7;
      cpMax = v24.cpMax;
      if ( v24.cpMax >= WindowTextLengthW )
        cpMax = WindowTextLengthW;
      v22 = 1;
      if ( cpMax - v24.cpMin <= 0 )
LABEL_7:
        v22 = 0;
      if ( (a3 & 0xA) == 0 )
        RemoveMenu(v8, 0x190u, 0);
      v13 = SendMessageW(hWnd, 0xC6u, 0LL, v20);
      EnableMenuItem(v8, 0x304u, v13 != 0 ? 0 : 3);
      if ( !v22 || (v14 = (GetWindowLongW(hWnd, -16) & 0x800) == 0, v15 = 1, !v14) )
        v15 = 0;
      EnableMenuItem(v8, 0x300u, v15 != 0 ? 0 : 3);
      EnableMenuItem(v8, 0x301u, v22 != 0 ? 0 : 3);
      if ( !(unsigned int)SendMessageW(hWnd, 0x432u, 0LL, v21)
        || (v14 = (GetWindowLongW(hWnd, -16) & 0x800) == 0, v16 = 1, !v14) )
      {
        v16 = 0;
      }
      EnableMenuItem(v8, 0x302u, v16 != 0 ? 0 : 3);
      if ( !v22 || (v14 = (GetWindowLongW(hWnd, -16) & 0x800) == 0, v17 = 1, !v14) )
        v17 = 0;
      EnableMenuItem(v8, 0x303u, v17 != 0 ? 0 : 3);
      if ( GetWindowTextLengthW(hWnd) <= 0 || v24.cpMin <= 0 && (v18 = GetWindowTextLengthW(hWnd), v24.cpMax > v18) )
        v6 = 0;
      EnableMenuItem(v8, 0xB1u, v6 != 0 ? 0 : 3);
      _SHPrettyMenu(v8);
      *a6 = v8;
    }
  }
  return v7;
}
