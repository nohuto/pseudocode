/*
 * XREFs of ?get_accName@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CDE510
 * Callers:
 *     ?get_accDescription@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z @ 0x69CDE050 (-get_accDescription@CAccessible@@UAGJUtagVARIANT@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetAccName@CAccessible@@AAEJPAPAG@Z @ 0x69CDCEDF (-_GetAccName@CAccessible@@AAEJPAPAG@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AAEJPBUtagVARIANT@@PAPAVCMenuToolbarBase@@PAH@Z @ 0x69CDD058 (-_GetChildFromVariant@CAccessible@@AAEJPBUtagVARIANT@@PAPAVCMenuToolbarBase@@PAH@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 */

int __stdcall CAccessible::get_accName(CAccessible *this, struct tagVARIANT a2, unsigned __int16 **a3)
{
  int v3; // eax
  int v4; // ecx
  struct CMenuToolbarBase *v5; // esi
  unsigned __int16 *v7; // eax
  bool v8; // zf
  int ButtonCmd; // eax
  UINT v10; // eax
  unsigned int v11; // eax
  int v12; // ecx
  LPARAM v13; // [esp+0h] [ebp-240h]
  LPARAM v14; // [esp+0h] [ebp-240h]
  LPARAM v15; // [esp+0h] [ebp-240h]
  struct CMenuToolbarBase *v16; // [esp+Ch] [ebp-234h] BYREF
  int wParam; // [esp+10h] [ebp-230h]
  int wParam_4; // [esp+14h] [ebp-22Ch] BYREF
  struct tagVARIANT v19; // [esp+18h] [ebp-228h] BYREF
  WCHAR pszMenu[160]; // [esp+30h] [ebp-210h] BYREF
  WCHAR Buffer[102]; // [esp+170h] [ebp-D0h] BYREF
  int savedregs; // [esp+240h] [ebp+0h] BYREF

  v3 = *((_DWORD *)this + 17);
  v4 = *((_DWORD *)this + 15);
  v19 = a2;
  wParam = v3;
  wParam_4 = v4;
  v5 = (struct CMenuToolbarBase *)*((_DWORD *)this + 13);
  v16 = v5;
  *a3 = 0;
  if ( ((*((_DWORD *)this + 18) >> 1) & 7) != 1 )
  {
    if ( ((*((_DWORD *)this + 18) >> 1) & 7) == 2 )
    {
      if ( !v19.lVal )
      {
        if ( !CAccessible::_GetAccName(this, (int)this, (int)&savedregs, a3) )
          return 0;
        LoadStringW(g_hinst, 0x3235u, Buffer, 100);
        v7 = SysAllocString(Buffer);
        *a3 = v7;
        v8 = v7 == 0;
LABEL_24:
        if ( v8 )
          return -2147024882;
        return 0;
      }
      if ( CAccessible::_GetChildFromVariant(this, &v19, &v16, &wParam_4) < 0 )
        return -2147352573;
      v5 = v16;
      ButtonCmd = GetButtonCmd((HWND)v13, SHIDWORD(v13));
      v4 = wParam_4;
      wParam = ButtonCmd;
    }
    else if ( ((*((_DWORD *)this + 18) >> 1) & 7) != 4 )
    {
      return -2147352573;
    }
    if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)v5 + 2), 0x417u, __PAIR64__(&v19, v4), v13)
      && (v19.decVal.Lo32 & 0x100) != 0 )
    {
      v10 = 12855;
    }
    else
    {
      if ( *((_DWORD *)v5 + 9) != *((_DWORD *)this + 17) )
      {
        v11 = SendMessageW((HWND)*((_DWORD *)v5 + 2), 0x44Bu, (unsigned int)wParam, v14);
        if ( !v11
          || v11 >= 0x104
          || (int)SendMessageW((HWND)*((_DWORD *)v5 + 2), 0x44Bu, __PAIR64__(pszMenu, wParam), v15) <= 0 )
        {
LABEL_21:
          if ( (*((_DWORD *)this + 18) & 0xE) == 4 )
            (*(void (__thiscall **)(_DWORD, struct CMenuToolbarBase *))(*(_DWORD *)v5 + 8))(
              *(_DWORD *)(*(_DWORD *)v5 + 8),
              v5);
          v8 = *a3 == 0;
          goto LABEL_24;
        }
        SHStripMneumonicW(pszMenu);
LABEL_20:
        *a3 = SysAllocString(pszMenu);
        goto LABEL_21;
      }
      v10 = 12856;
    }
    LoadStringW(g_hinst, v10, pszMenu, 260);
    goto LABEL_20;
  }
  v12 = *((_DWORD *)this + 5);
  if ( !v12 )
    return -2147352573;
  return (*(int (__thiscall **)(_DWORD, int, _DWORD, ULONG, LONG, LONG, unsigned __int16 **))(*(_DWORD *)v12 + 40))(
           *(_DWORD *)(*(_DWORD *)v12 + 40),
           v12,
           *(_DWORD *)&v19.vt,
           v19.decVal.Hi32,
           v19.lVal,
           v19.cyVal.Hi,
           a3);
}
