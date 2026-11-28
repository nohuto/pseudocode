/*
 * XREFs of ?RemoveFromList@CTaskbandPin@@UAGJPAUIShellItem@@@Z @ 0x69B9FF70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?_GetRemovedGlobalChangeCount@CPinnedList@@IAEKXZ @ 0x69964F70 (-_GetRemovedGlobalChangeCount@CPinnedList@@IAEKXZ.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_GetDarwinLinkInfo@CPinnedList@@KGHPAUIShellLinkW@@PAHPAGI@Z @ 0x69C3BEAF (-s_GetDarwinLinkInfo@CPinnedList@@KGHPAUIShellLinkW@@PAHPAGI@Z.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KGJPAUIPinnedList3@@PBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3BFB4 (-s_RemoveDarwinShortcut@CPinnedList@@KGJPAUIPinnedList3@@PBGW4PINNEDLISTMODIFYCALLER@@@Z.c)
 */

HRESULT __stdcall CTaskbandPin::RemoveFromList(CTaskbandPin *this, IUnknown *punk)
{
  HRESULT v2; // ebx
  CPinnedList *v3; // ecx
  const unsigned __int16 *v4; // eax
  unsigned __int16 *v6; // [esp+0h] [ebp-240h]
  unsigned int v7; // [esp+4h] [ebp-23Ch]
  void *v8; // [esp+10h] [ebp-230h] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-22Ch] BYREF
  LPVOID ppv; // [esp+18h] [ebp-228h] BYREF
  LPVOID v11; // [esp+1Ch] [ebp-224h] BYREF
  LPVOID pv; // [esp+20h] [ebp-220h] BYREF
  LPVOID v13; // [esp+24h] [ebp-21Ch] BYREF
  __int16 dwItem1; // [esp+28h] [ebp-218h] BYREF
  int v15; // [esp+2Ah] [ebp-216h]
  __int16 v16; // [esp+2Eh] [ebp-212h]
  int v17; // [esp+30h] [ebp-210h]
  struct IShellLinkW v18; // [esp+34h] [ebp-20Ch] BYREF

  if ( CoCreateInstance(&CLSID_StartMenuCacheAndAppResolver, 0, 1u, &_GUID_de25675a_72de_44b4_9373_05170450c140, &ppv) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, LPVOID, IUnknown *, LPVOID *))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           punk,
           &pv) >= 0 )
    {
      if ( CoCreateInstance(&CLSID_DestinationList, 0, 1u, &_GUID_6332debf_87b5_4670_90c0_5e57b408a49e, &v11) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, LPVOID, LPVOID))(*(_DWORD *)v11 + 40))(
          *(_DWORD *)(*(_DWORD *)v11 + 40),
          v11,
          pv);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
      if ( CoCreateInstance(&CLSID_AutomaticDestinationList, 0, 1u, &_GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c, &v13) >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, LPVOID, LPVOID, _DWORD, _DWORD))(*(_DWORD *)v13 + 12))(
               *(_DWORD *)(*(_DWORD *)v13 + 12),
               v13,
               pv,
               0,
               0) >= 0 )
          (*(void (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)v13 + 52))(*(_DWORD *)(*(_DWORD *)v13 + 52), v13, 1);
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      }
      CoTaskMemFree(pv);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  v2 = SHGetIDListFromObject(punk, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, char *, LPITEMIDLIST, int))(*((_DWORD *)this - 9) + 12))(
           *(_DWORD *)(*((_DWORD *)this - 9) + 12),
           (char *)this - 36,
           ppidl,
           25);
    if ( v2 == -2147023728 )
      v2 = 1;
    CoTaskMemFree(ppidl);
  }
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, _DWORD, const GUID *, GUID *, void **))punk->__vftable[1].QueryInterface)(
         punk->__vftable[1].QueryInterface,
         punk,
         0,
         &BHID_SFUIObject,
         &_GUID_000214f9_0000_0000_c000_000000000046,
         &v8) >= 0 )
  {
    if ( CPinnedList::s_GetDarwinLinkInfo(&v18, (int *)0x104, v6, v7) )
    {
      v2 = CPinnedList::s_RemoveDarwinShortcut(this != (CTaskbandPin *)52 ? (char *)this - 40 : 0, &v18, 25);
      if ( v2 == -2147023728 )
        v2 = 1;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  v4 = CPinnedList::_GetRemovedGlobalChangeCount(v3);
  if ( SHRegSetDWORD(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_69846F1C,
         (const unsigned __int16 *)((char *)v4 + 1),
         v6,
         v7) >= 0 )
  {
    dwItem1 = 10;
    v16 = 0;
    v17 = 0;
    v15 = 14;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0);
  }
  return v2;
}
