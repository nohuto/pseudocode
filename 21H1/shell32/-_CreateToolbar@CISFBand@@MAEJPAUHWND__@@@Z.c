/*
 * XREFs of ?_CreateToolbar@CISFBand@@MAEJPAUHWND__@@@Z @ 0x69CCF850
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateToolbar@CSFToolbar@@MAEJPAUHWND__@@@Z @ 0x69CD88D0 (-_CreateToolbar@CSFToolbar@@MAEJPAUHWND__@@@Z.c)
 */

int __userpurge CISFBand::_CreateToolbar@<eax>(CISFBand *this@<ecx>, int a2@<ebx>, HWND hWndNewParent)
{
  int Toolbar; // edi
  int v5; // eax
  bool v6; // zf
  HWND v8; // [esp-14h] [ebp-2Ch]
  WPARAM v9; // [esp-Ch] [ebp-24h]
  WPARAM v10; // [esp-Ch] [ebp-24h]
  LPARAM v11; // [esp-4h] [ebp-1Ch]
  LPARAM v12; // [esp-4h] [ebp-1Ch]
  _DWORD v13[3]; // [esp+8h] [ebp-10h] BYREF

  if ( (*((_BYTE *)this + 272) & 0x20) != 0 )
    *((_DWORD *)this + 43) |= 0x2000u;
  Toolbar = CSFToolbar::_CreateToolbar(this, hWndNewParent);
  if ( Toolbar >= 0 )
  {
    LODWORD(v11) = a2;
    if ( (*((_BYTE *)this + 272) & 0x20) != 0 )
    {
      HIDWORD(v9) = GetSysColor(15);
      LODWORD(v9) = 0;
      SendMessageW(*((HWND *)this + 41), 0x458u, v9, v11);
    }
    SendMessageW(*((HWND *)this + 41), 0x454u, 0x100000001uLL, v11);
    v5 = *((_DWORD *)this + 40);
    if ( !v5 )
      v5 = *((_DWORD *)this + 41);
    v6 = (*((_BYTE *)this + 272) & 0x40) == 0;
    *((_DWORD *)this - 5) = v5;
    if ( !v6 )
    {
      v13[1] = *((_DWORD *)this + 73);
      v13[2] = *((_DWORD *)this + 74);
      HIDWORD(v10) = v13;
      LODWORD(v10) = 0;
      v8 = (HWND)*((_DWORD *)this + 41);
      v13[0] = 12;
      SendMessageW(v8, 0x2002u, v10, v12);
    }
  }
  return Toolbar;
}
