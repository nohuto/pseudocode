/*
 * XREFs of ?_DrvPrshtSetDriveAttributes@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC8BC
 * Callers:
 *     ?_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z @ 0x69ADC783 (-_DrvPrshtInit@@YGXPAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall _DrvPrshtSetDriveAttributes(int this)
{
  char v2; // al
  HWND DlgItem; // eax
  HWND v4; // eax
  HWND v5; // eax
  int v6; // [esp+Ch] [ebp-8h] BYREF

  v6 = 15;
  if ( (*(int (__thiscall **)(_DWORD, int *))(**(_DWORD **)(this + 60) + 24))(*(_DWORD *)(this + 60), &v6) >= 0 )
  {
    v2 = v6;
    if ( (v6 & 2) != 0 )
    {
      *(_DWORD *)(this + 144) = 1;
      if ( (v2 & 1) != 0 )
        *(_DWORD *)(this + 104) = 1;
    }
    if ( (v2 & 8) != 0 )
    {
      *(_DWORD *)(this + 148) = 1;
      if ( (v2 & 4) != 0 )
        *(_DWORD *)(this + 100) = 1;
    }
  }
  if ( *(_DWORD *)(this + 144) )
  {
    CheckDlgButton(*(HWND *)(this + 68), 13105, *(_DWORD *)(this + 104));
  }
  else
  {
    DlgItem = GetDlgItem(*(HWND *)(this + 68), 13105);
    DestroyWindow(DlgItem);
  }
  v4 = *(HWND *)(this + 68);
  if ( *(_DWORD *)(this + 148) )
  {
    CheckDlgButton(v4, 13158, *(_DWORD *)(this + 100));
  }
  else
  {
    v5 = GetDlgItem(v4, 13158);
    DestroyWindow(v5);
  }
}
