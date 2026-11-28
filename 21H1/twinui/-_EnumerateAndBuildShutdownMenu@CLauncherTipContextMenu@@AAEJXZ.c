/*
 * XREFs of ?_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AAEJXZ @ 0x102C1161
 * Callers:
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AAEJPAUtagPOINT@@@Z @ 0x102C09DB (-_EnsureMenu@CLauncherTipContextMenu@@AAEJPAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x1023259E (-RemoveAll@-$CTSimpleArray@V-$ComPtr@V-$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLaunc.c)
 *     ??$CreateRefCountedObj@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@XZ @ 0x102B8E34 (--$CreateRefCountedObj@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@$$V@@YG-AV-$ComP.c)
 *     ??$_Add@ABV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@PAI@Z @ 0x102B8F2C (--$_Add@ABV-$ComPtr@V-$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu.c)
 */

HRESULT __thiscall CLauncherTipContextMenu::_EnumerateAndBuildShutdownMenu(CLauncherTipContextMenu *this)
{
  int i; // eax
  HRESULT v3; // edi
  LPVOID v4; // esi
  int *v5; // esi
  int v6; // ecx
  int v7; // eax
  const WCHAR *v9; // [esp+0h] [ebp-230h]
  int v10; // [esp+Ch] [ebp-224h] BYREF
  int v11; // [esp+10h] [ebp-220h] BYREF
  int uIDNewItem; // [esp+14h] [ebp-21Ch]
  int *uIDNewItem_4; // [esp+18h] [ebp-218h] BYREF
  int v14; // [esp+1Ch] [ebp-214h] BYREF
  LPVOID ppv; // [esp+20h] [ebp-210h] BYREF
  unsigned __int16 v16[260]; // [esp+24h] [ebp-20Ch] BYREF

  for ( i = GetMenuItemCount(*((HMENU *)this + 44)); i > 0; i = GetMenuItemCount(*((HMENU *)this + 44)) )
    DeleteMenu(*((HMENU *)this + 44), 0, 0x400u);
  CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>>::RemoveAll((_DWORD *)this + 26);
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  v3 = CoCreateInstance(&CLSID_AuthUIShutdownChoices, 0, 1u, &_GUID_bfdc5e2f_3402_49b3_8740_91d6dc5dbb15, &ppv);
  if ( v3 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, LPVOID, int *))(*(_DWORD *)ppv + 24))(*(_DWORD *)(*(_DWORD *)ppv + 24), ppv, &v11);
    v11 |= 1u;
    (*(void (__thiscall **)(_DWORD, LPVOID, int))(*(_DWORD *)ppv + 16))(*(_DWORD *)(*(_DWORD *)ppv + 16), ppv, v11);
    v14 = 0;
    v4 = ppv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, int *))(*(_DWORD *)v4 + 32))(*(_DWORD *)(*(_DWORD *)v4 + 32), v4, &v14);
    if ( v3 >= 0 )
    {
      uIDNewItem = 4000;
      do
      {
        if ( (*(int (__thiscall **)(_DWORD, int, int, int *, _DWORD))(*(_DWORD *)v14 + 12))(
               *(_DWORD *)(*(_DWORD *)v14 + 12),
               v14,
               1,
               &v10,
               0) )
        {
          break;
        }
        v3 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int, unsigned __int16 *, int))(*(_DWORD *)ppv + 44))(
               *(_DWORD *)(*(_DWORD *)ppv + 44),
               ppv,
               v10,
               1,
               v16,
               260);
        if ( v3 >= 0 )
        {
          CreateRefCountedObj<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand,>((int *)&uIDNewItem_4);
          v5 = uIDNewItem_4;
          if ( uIDNewItem_4 )
          {
            v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   uIDNewItem_4 + 2,
                   v16,
                   0xFFFFFFFF);
            if ( v3 >= 0 )
              v5[1] = v10;
            CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>>::_Add<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>> const &>(
              (unsigned int *)this + 26,
              (unsigned int *)this,
              (int *)&uIDNewItem_4,
              v6);
          }
          if ( v3 >= 0 )
            AppendMenuW(*((HMENU *)this + 44), 0, __PAIR64__(v16, uIDNewItem), v9);
          if ( v5 )
          {
            v7 = *v5;
            uIDNewItem_4 = 0;
            (*(void (__thiscall **)(_DWORD, int *))(v7 + 8))(*(_DWORD *)(v7 + 8), v5);
          }
        }
        ++uIDNewItem;
      }
      while ( v3 >= 0 );
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return v3;
}
