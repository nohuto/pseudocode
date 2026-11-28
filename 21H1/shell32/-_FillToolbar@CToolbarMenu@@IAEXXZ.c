/*
 * XREFs of ?_FillToolbar@CToolbarMenu@@IAEXXZ @ 0x69CE857D
 * Callers:
 *     ?v_Show@CToolbarMenu@@UAEXHH@Z @ 0x69CE87F0 (-v_Show@CToolbarMenu@@UAEXHH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHIsButtonObscured@12 @ 0x69CB86A1 (_SHIsButtonObscured@12.c)
 */

void __thiscall CToolbarMenu::_FillToolbar(CToolbarMenu *this)
{
  signed int v2; // edi
  signed int i; // ebx
  _BYTE *v4; // ecx
  int DlgCtrlID; // edx
  HWND v6; // ecx
  HWND Parent; // eax
  HWND v8; // [esp-10h] [ebp-278h]
  WPARAM v9; // [esp-8h] [ebp-270h]
  WPARAM v10; // [esp-8h] [ebp-270h]
  WPARAM v11; // [esp-8h] [ebp-270h]
  LPARAM v12; // [esp+0h] [ebp-268h]
  LPARAM v13; // [esp+0h] [ebp-268h]
  signed int StackCookie; // [esp+Ch] [ebp-25Ch]
  uintptr_t StackCookie_4; // [esp+10h] [ebp-258h] BYREF
  char v16; // [esp+18h] [ebp-250h]
  char v17; // [esp+19h] [ebp-24Fh]
  int v18; // [esp+1Ch] [ebp-24Ch]
  int v19; // [esp+20h] [ebp-248h]
  _DWORD v20[9]; // [esp+24h] [ebp-244h] BYREF
  tagRECT Rect; // [esp+48h] [ebp-220h] BYREF
  _BYTE v22[524]; // [esp+58h] [ebp-210h] BYREF

  v2 = SendMessageW((HWND)*((_DWORD *)this + 22), 0x418u, 0LL, v12);
  StackCookie = v2;
  GetClientRect(*((HWND *)this + 22), &Rect);
  for ( i = 0; i < v2; ++i )
  {
    if ( !SHIsButtonObscured(*((HWND *)this + 22), &Rect, i) )
    {
      v20[0] = 32;
      v8 = (HWND)*((_DWORD *)this + 22);
      v20[1] = -2147483644;
      SendMessageW(v8, 0x43Fu, __PAIR64__(v20, i), v13);
      if ( (v20[4] & 0xC) != 0xC )
        continue;
    }
    SendMessageW(*((HWND *)this + 22), 0x417u, __PAIR64__(&StackCookie_4, i), v13);
    if ( (v17 & 1) == 0 )
    {
      v16 &= 0xD7u;
      v4 = (_BYTE *)v19;
      v17 &= ~0x10u;
      if ( v19 == -1 )
        goto LABEL_10;
      if ( !HIWORD(v19) )
      {
        HIDWORD(v9) = v22;
        LODWORD(v9) = ((unsigned __int16)v19 << 16) | 0x100;
        SendMessageW(*((HWND *)this + 22), 0x45Bu, v9, v13);
        v4 = v22;
      }
      if ( !v4 )
LABEL_10:
        v19 = -1;
      else
        v19 = (int)v4;
      if ( (_DWORD)StackCookie_4 == -1 )
      {
        DlgCtrlID = GetDlgCtrlID(*((HWND *)this + 22));
        memset(&v20[1], 0, 0x20u);
        v6 = (HWND)*((_DWORD *)this + 22);
        v20[6] = 0;
        v20[4] = HIDWORD(StackCookie_4);
        v20[5] = v18;
        v10 = __PAIR64__(v20, DlgCtrlID);
        v20[0] = v6;
        v20[1] = DlgCtrlID;
        v20[2] = -717;
        v20[3] = 1;
        Parent = GetParent(v6);
        SendMessageW(Parent, 0x4Eu, v10, v13);
        v2 = StackCookie;
        if ( (v20[3] & 0x10000000) != 0 )
          LODWORD(StackCookie_4) = v20[6];
      }
      HIDWORD(v11) = &StackCookie_4;
      LODWORD(v11) = 1;
      SendMessageW(*((HWND *)this + 2), 0x444u, v11, v13);
    }
  }
}
