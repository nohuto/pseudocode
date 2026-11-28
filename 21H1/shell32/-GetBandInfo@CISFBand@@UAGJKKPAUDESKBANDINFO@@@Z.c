/*
 * XREFs of ?GetBandInfo@CISFBand@@UAGJKKPAUDESKBANDINFO@@@Z @ 0x69CCE130
 * Callers:
 *     ?GetBandInfo@CQuickLinks@@UAGJKKPAUDESKBANDINFO@@@Z @ 0x69CD3BA0 (-GetBandInfo@CQuickLinks@@UAGJKKPAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IUnknown_QueryBand@@YGJPAUIUnknown@@KPAPAUIDeskBand@@PAKPAGH@Z @ 0x69CCE5E3 (-IUnknown_QueryBand@@YGJPAUIUnknown@@KPAPAUIDeskBand@@PAKPAGH@Z.c)
 *     ?_GetIdealSize@CISFBand@@IAEHPAUtagSIZE@@@Z @ 0x69CCFF2F (-_GetIdealSize@CISFBand@@IAEHPAUtagSIZE@@@Z.c)
 *     ?_UpdateVerticalMode@CISFBand@@IAEXH@Z @ 0x69CD0941 (-_UpdateVerticalMode@CISFBand@@IAEXH@Z.c)
 *     ?_UpdateShowText@CSFToolbar@@IAEHH@Z @ 0x69CDB1C0 (-_UpdateShowText@CSFToolbar@@IAEHH@Z.c)
 */

int __stdcall CISFBand::GetBandInfo(CISFBand *this, unsigned int a2, char a3, struct DESKBANDINFO *a4)
{
  struct DESKBANDINFO *v4; // esi
  int v5; // edx
  void (__thiscall *v6)(char *, int, _DWORD); // esi
  HWND v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // edi
  int SystemMetrics; // eax
  struct IUnknown *v11; // ecx
  int v12; // eax
  int v13; // eax
  int v14; // esi
  int v16; // [esp-8h] [ebp-30h]
  LPARAM v17; // [esp+0h] [ebp-28h]
  LPARAM v18; // [esp+0h] [ebp-28h]
  int StackCookie; // [esp+Ch] [ebp-1Ch]
  LPCWSTR lpString; // [esp+14h] [ebp-14h]
  LONG v21; // [esp+18h] [ebp-10h]
  int v22; // [esp+1Ch] [ebp-Ch]
  unsigned int v23; // [esp+20h] [ebp-8h] BYREF

  v4 = a4;
  v5 = *((_DWORD *)this + 80);
  *((_DWORD *)this + 10) = a2;
  if ( (v5 & 2) == 0 )
  {
    v5 |= 2u;
    *((_DWORD *)this + 74) = *((_DWORD *)this + 74) & 0xE7FFFFFF | ((((a3 & 3) != 0) + 1) << 27);
    *((_DWORD *)this + 80) = v5;
  }
  if ( (v5 & 4) == 0 )
  {
    v6 = *(void (__thiscall **)(char *, int, _DWORD))(*((_DWORD *)this + 12) + 164);
    v16 = (*((_DWORD *)this + 74) >> 27) & 3;
    *((_DWORD *)this + 80) = v5 | 4;
    v6((char *)this + 48, v16, 0);
    CSFToolbar::_UpdateShowText((CISFBand *)((char *)this + 48), *((_DWORD *)this + 74) & 1);
    v4 = a4;
  }
  CISFBand::_UpdateVerticalMode((CISFBand *)((char *)this - 8), a3 & 3);
  v7 = (HWND)*((_DWORD *)this + 53);
  if ( v7 )
    v8 = SendMessageW(v7, 0x43Au, 0LL, v17);
  else
    v8 = 1048592;
  v4->dwModeFlags = 136;
  if ( (*((_BYTE *)this + 320) & 8) != 0 )
    v4->dwModeFlags = 168;
  v4->ptMinSize.x = 0;
  v4->ptMaxSize.y = 32000;
  v4->ptIntegral.y = 1;
  v4->ptIntegral.x = 1;
  if ( *((char *)this + 320) >= 0 )
    *((_DWORD *)this + 83) = CISFBand::_GetIdealSize((CISFBand *)((char *)this - 8), (struct tagSIZE *)&v4->ptActual);
  lpString = (LPCWSTR)(unsigned __int16)v8;
  if ( (*((_DWORD *)this + 74) & 0x4000) != 0 )
  {
    if ( (*((_DWORD *)this + 80) & 0x200) != 0 )
    {
      StackCookie = (unsigned __int16)v8;
      if ( (unsigned __int16)v8 >= 0x58u )
        StackCookie = 88;
      v9 = HIWORD(v8);
    }
    else
    {
      v9 = HIWORD(v8);
      StackCookie = 16;
      if ( (unsigned __int16)v9 > 0x10u )
        StackCookie = v9;
    }
    lpString = (LPCWSTR)(unsigned __int16)v9;
    v21 = (unsigned __int16)v9;
    SystemMetrics = GetSystemMetrics(20);
  }
  else
  {
    StackCookie = HIWORD(v8);
    v21 = 88;
    if ( (unsigned __int16)v8 < 0x58u )
      v21 = (unsigned __int16)v8;
    SystemMetrics = GetSystemMetrics(2);
  }
  v4->ptMinSize.x = 0;
  v23 = 2;
  v22 = 3 * SystemMetrics / 4;
  v4->ptMinSize.y = StackCookie;
  if ( (*(int (__fastcall **)(char *, int))(*((_DWORD *)this + 12) + 144))((char *)this + 48, 3 * SystemMetrics % 4)
    && !*((_DWORD *)this + 81) )
  {
    a4->dwModeFlags |= 0x200u;
  }
  IUnknown_QueryBand(
    v11,
    (unsigned int)&v23,
    (struct IDeskBand **)v11,
    (unsigned int *)v11,
    (unsigned __int16 *)v17,
    SHIDWORD(v17));
  if ( (v23 & 2) != 0 )
  {
    a4->ptMinSize.x = v21;
    if ( *((_DWORD *)this + 52) )
      a4->ptMinSize.x = v21 + 2 * v22;
    v12 = SendMessageW((HWND)*((_DWORD *)this + 53), 0x418u, 0LL, v18);
    if ( v12 <= 1 )
    {
      v13 = (_DWORD)lpString * v12;
      if ( v13 < a4->ptMinSize.x )
        a4->ptMinSize.x = v13;
    }
  }
  v14 = (*(int (__thiscall **)(char *, WCHAR *, int))(*((_DWORD *)this - 2) + 28))((char *)this - 8, a4->wszTitle, 256);
  if ( v14 < 0 )
    a4->dwMask &= ~0x10u;
  else
    SetWindowTextW(*((HWND *)this + 53), a4->wszTitle);
  return v14;
}
