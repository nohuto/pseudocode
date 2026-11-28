/*
 * XREFs of ?_SetViewColors@CDefView@@AAEXXZ @ 0x69930406
 * Callers:
 *     ?SetColor@CDefView@@UAGJW4VPCOLORFLAGS@@K@Z @ 0x698BF600 (-SetColor@CDefView@@UAGJW4VPCOLORFLAGS@@K@Z.c)
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_UpdateColors@CDefView@@AAEXXZ @ 0x69951242 (-_UpdateColors@CDefView@@AAEXXZ.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AAEHW4FOLDERFLAGS@@@Z @ 0x699513EB (-_OnFolderFlagsChanged@CDefView@@AAEHW4FOLDERFLAGS@@@Z.c)
 *     ?_OnWinIniChange@CDefView@@AAEXIPBG@Z @ 0x6996A7A2 (-_OnWinIniChange@CDefView@@AAEXIPBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_SysColorChange@0 @ 0x699303B1 (_Shell_SysColorChange@0.c)
 *     ?IsHighContrast@@YGHXZ @ 0x699307A9 (-IsHighContrast@@YGHXZ.c)
 *     ?GetColor@CListViewHost@@UAGJW4VPCOLORFLAGS@@PAK@Z @ 0x699314F0 (-GetColor@CListViewHost@@UAGJW4VPCOLORFLAGS@@PAK@Z.c)
 *     ?SetTransparentBackground@CListViewHost@@UAGJH@Z @ 0x699315D0 (-SetTransparentBackground@CListViewHost@@UAGJH@Z.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SG_NXZ @ 0x69932DAA (-s_WantWatermark@CDesktopWatermark@@SG_NXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     ?SetColor@CListViewHost@@UAGJW4VPCOLORFLAGS@@K@Z @ 0x69969B00 (-SetColor@CListViewHost@@UAGJW4VPCOLORFLAGS@@K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SGHXZ @ 0x69A3C89D (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SGHXZ.c)
 */

void __thiscall CDefView::_SetViewColors(CDefView *this)
{
  DWORD v2; // edx
  DWORD v3; // ebx
  int v4; // eax
  int v5; // eax
  CListViewHost *v6; // ecx
  int (__stdcall *v7)(CListViewHost *__hidden, int); // esi
  int v8; // eax
  int v9; // ebx
  int (__stdcall *v10)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *); // esi
  int Color; // eax
  HWND v12; // eax
  int (__stdcall *v13)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int); // esi
  int v14; // eax
  struct IViewSettings *v15; // [esp+0h] [ebp-48h]
  DWORD v16; // [esp+14h] [ebp-34h]
  int v17; // [esp+18h] [ebp-30h]
  DWORD SysColor; // [esp+1Ch] [ebp-2Ch]
  int v19; // [esp+20h] [ebp-28h]
  DWORD v20; // [esp+24h] [ebp-24h]
  unsigned int v21; // [esp+28h] [ebp-20h] BYREF
  int pvParam; // [esp+2Ch] [ebp-1Ch] BYREF
  int v23; // [esp+30h] [ebp-18h] BYREF
  CListViewHost *v24[5]; // [esp+34h] [ebp-14h] BYREF

  pvParam = 0;
  if ( *((_DWORD *)this + 195) )
  {
    if ( (*((_DWORD *)this + 113) & 0x10000000) != 0 )
    {
      Shell_SysColorChange();
      SysColor = GetSysColor(1);
      v17 = -16777216;
      v16 = BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned int)(unsigned __int8)SysColor > 0x400 ? 0 : 0xFFFFFF;
      if ( CDesktopWatermark::s_WantWatermark() || !CDefView::CanDesktopUseSolidBackgroundColorHelper() )
      {
        v2 = -1;
        v20 = -1;
      }
      else
      {
        v2 = GetSysColor(1);
        v20 = v2;
      }
      if ( v2 == -1 && SystemParametersInfoW(0x1040u, 0, &pvParam, 0) && pvParam )
        v20 = GetSysColor(1);
      v3 = v20;
    }
    else
    {
      v3 = GetSysColor(5);
      v20 = v3;
      SysColor = v3;
      v17 = v3;
      v16 = GetSysColor(8);
      if ( (IViewSettings_GetFolderFlags(v15) & 0x100) != 0 )
      {
        v3 = -1;
        v20 = -1;
      }
    }
    v4 = *((_DWORD *)this + 113);
    if ( (v4 & 0x800) == 0 || (v19 = -16777216, (v4 & 0x1000) != 0) )
    {
      v19 = -16777216;
      if ( !IsHighContrast() )
      {
        if ( *((_DWORD *)this + 117) != -1879048193 )
        {
          v3 = *((_DWORD *)this + 117);
          SysColor = v3;
          v20 = v3;
        }
        if ( *((_DWORD *)this + 118) != -1879048193 )
          v16 = *((_DWORD *)this + 118);
        v5 = *((_DWORD *)this + 119);
        if ( v5 != -1879048193 )
          v17 = *((_DWORD *)this + 119);
        v19 = -16777216;
        if ( v5 != -1879048193 )
          v19 = *((_DWORD *)this + 120);
      }
    }
    v24[0] = 0;
    v24[4] = 0;
    if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, CListViewHost **))this + 195))(
           ***((_DWORD ***)this + 195),
           *((_DWORD *)this + 195),
           &_GUID_e693cf68_d967_4112_8763_99172aee5e5a,
           v24) >= 0 )
    {
      if ( v3 != -1 || pvParam )
      {
        v9 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 195) + 20))(
               *(_DWORD *)(**((_DWORD **)this + 195) + 20),
               *((_DWORD *)this + 195),
               0) >= 0;
        if ( (*(int (__thiscall **)(_DWORD, CListViewHost *, int, int *))(*(_DWORD *)v24[0] + 20))(
               *(_DWORD *)(*(_DWORD *)v24[0] + 20),
               v24[0],
               2,
               &v23) >= 0
          && v23 != v20 )
        {
          v9 |= (*(int (__thiscall **)(_DWORD, CListViewHost *, int, DWORD))(*(_DWORD *)v24[0] + 16))(
                  *(_DWORD *)(*(_DWORD *)v24[0] + 16),
                  v24[0],
                  2,
                  v20) >= 0;
        }
        if ( (*(int (__thiscall **)(_DWORD, CListViewHost *, int, int *))(*(_DWORD *)v24[0] + 20))(
               *(_DWORD *)(*(_DWORD *)v24[0] + 20),
               v24[0],
               5,
               &v23) >= 0
          && v23 != SysColor )
        {
          v9 |= (*(int (__thiscall **)(_DWORD, CListViewHost *, int, DWORD))(*(_DWORD *)v24[0] + 16))(
                  *(_DWORD *)(*(_DWORD *)v24[0] + 16),
                  v24[0],
                  5,
                  SysColor) >= 0;
        }
        if ( (*(int (__thiscall **)(_DWORD, CListViewHost *, int, int *))(*(_DWORD *)v24[0] + 20))(
               *(_DWORD *)(*(_DWORD *)v24[0] + 20),
               v24[0],
               3,
               &v23) >= 0
          && v23 != v17 )
        {
          v9 |= (*(int (__thiscall **)(_DWORD, CListViewHost *, int, int))(*(_DWORD *)v24[0] + 16))(
                  *(_DWORD *)(*(_DWORD *)v24[0] + 16),
                  v24[0],
                  3,
                  v17) >= 0;
        }
        if ( (*(int (__thiscall **)(_DWORD, CListViewHost *, int, int *))(*(_DWORD *)v24[0] + 20))(
               *(_DWORD *)(*(_DWORD *)v24[0] + 20),
               v24[0],
               4,
               &v23) >= 0
          && v23 != v19 )
        {
          v9 |= (*(int (__thiscall **)(_DWORD, CListViewHost *, int, int))(*(_DWORD *)v24[0] + 16))(
                  *(_DWORD *)(*(_DWORD *)v24[0] + 16),
                  v24[0],
                  4,
                  v19) >= 0;
        }
      }
      else
      {
        v6 = (CListViewHost *)*((_DWORD *)this + 195);
        v7 = *(int (__stdcall **)(CListViewHost *__hidden, int))(*(_DWORD *)v6 + 20);
        if ( v7 == CListViewHost::SetTransparentBackground )
          v8 = CListViewHost::SetTransparentBackground(v6, 1);
        else
          v8 = ((int (__thiscall *)(_DWORD, CListViewHost *, int))v7)(*(_DWORD *)(*(_DWORD *)v6 + 20), v6, 1);
        v9 = v8 >= 0;
      }
      v10 = *(int (__stdcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *))(*(_DWORD *)v24[0] + 20);
      if ( v10 == CListViewHost::GetColor )
        Color = CListViewHost::GetColor(v24[0], VPCF_TEXT, &v21);
      else
        Color = ((int (__thiscall *)(int (__stdcall *)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *), CListViewHost *, int, unsigned int *))v10)(
                  v10,
                  v24[0],
                  1,
                  &v21);
      if ( Color >= 0 && v21 != v16 )
      {
        v13 = *(int (__stdcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int))(*(_DWORD *)v24[0] + 16);
        if ( v13 == CListViewHost::SetColor )
          v14 = CListViewHost::SetColor(v24[0], VPCF_TEXT, v16);
        else
          v14 = ((int (__thiscall *)(_DWORD, CListViewHost *, int, DWORD))v13)(
                  *(_DWORD *)(*(_DWORD *)v24[0] + 16),
                  v24[0],
                  1,
                  v16);
        v9 |= v14 >= 0;
      }
      if ( v9 )
      {
        v12 = (HWND)*((_DWORD *)this + 90);
        if ( v12 )
          InvalidateRect(v12, 0, 1);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v24);
  }
}
