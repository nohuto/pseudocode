/*
 * XREFs of ?_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AAEX_NJ@Z @ 0x102C19D4
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___::InternalResumeRT @ 0x102B9950 (shell--TaskScheduler--CSimpleRunnableTask__lambda_1e7d56b26e2dfbd07f6cccc3b89f40c4___--InternalR.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x1023259E (-RemoveAll@-$CTSimpleArray@V-$ComPtr@V-$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLaunc.c)
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AAEJXZ @ 0x102C0C25 (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AAEJXZ.c)
 */

void __thiscall CLauncherTipContextMenu::_HandleBackgroundEnumeration(CLauncherTipContextMenu *this, bool a2, int a3)
{
  int v4; // ebx
  WPARAM v5; // [esp-8h] [ebp-10h]
  LPARAM v6; // [esp+0h] [ebp-8h]

  v4 = CLauncherTipContextMenu::_EnumerateAndBuildMenu(this);
  if ( v4 < 0 )
  {
    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>>::RemoveAll((_DWORD *)this + 22);
    CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>>::RemoveAll((_DWORD *)this + 26);
  }
  if ( !*((_BYTE *)this + 170) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 120));
    *((_BYTE *)this + 169) = 0;
    *((_BYTE *)this + 168) = v4 >= 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 120));
    if ( v4 >= 0 )
    {
      HIDWORD(v5) = a3;
      LODWORD(v5) = a2;
      PostMessageW(*((HWND *)this + 16), 0x401u, v5, v6);
    }
  }
}
