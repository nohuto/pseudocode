/*
 * XREFs of ?GetValidHotItem@CMenuToolbarBase@@QAEHHHHK@Z @ 0x69CDF01F
 * Callers:
 *     ?SetHotItem@CMenuToolbarBase@@QAEHHHHK@Z @ 0x69CDF54E (-SetHotItem@CMenuToolbarBase@@QAEHHHHK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 */

int __thiscall CMenuToolbarBase::GetValidHotItem(
        CMenuToolbarBase *this,
        int a2,
        int wParam,
        int wParam_4,
        unsigned int a5)
{
  signed int v5; // edi
  int ButtonCmd; // ecx
  LPARAM v9; // [esp+0h] [ebp-24h]
  _BYTE v10[8]; // [esp+Ch] [ebp-18h] BYREF
  char v11; // [esp+14h] [ebp-10h]
  char v12; // [esp+15h] [ebp-Fh]

  v5 = wParam;
  if ( wParam == -2 )
    v5 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x418u, 0LL, v9) - 1;
  while ( v5 >= 0 && (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 2), 0x417u, __PAIR64__(v10, v5), v9) )
  {
    ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v5);
    if ( (v11 & 4) != 0
      && (v12 & 1) == 0
      && (v11 & 8) == 0
      && (((*(int (__thiscall **)(CMenuToolbarBase *, int))(*(_DWORD *)this + 60))(this, ButtonCmd) & 0x400) == 0
       || (*(_DWORD *)(*((_DWORD *)this + 5) + 188) & 0x200000) != 0) )
    {
      return v5;
    }
    v5 += a2;
  }
  return -1;
}
