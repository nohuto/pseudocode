/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x1023259E
 * Callers:
 *     ??1CEdgeUiDeviceManager@@EAE@XZ @ 0x102323DF (--1CEdgeUiDeviceManager@@EAE@XZ.c)
 *     ??1CLauncherTipContextMenu@@MAE@XZ @ 0x102B923C (--1CLauncherTipContextMenu@@MAE@XZ.c)
 *     ?OnSettingChange@CLauncherTipContextMenu@@UAGJXZ @ 0x102BA0B0 (-OnSettingChange@CLauncherTipContextMenu@@UAGJXZ.c)
 *     ?_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AAEJXZ @ 0x102C1161 (-_EnumerateAndBuildShutdownMenu@CLauncherTipContextMenu@@AAEJXZ.c)
 *     ?_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AAEX_NJ@Z @ 0x102C19D4 (-_HandleBackgroundEnumeration@CLauncherTipContextMenu@@AAEX_NJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CLauncherTipContextMenu::LauncherTipShutdownMenuCommand>>>>::RemoveAll(
        _DWORD *this)
{
  _DWORD *v2; // eax
  unsigned int i; // ebx
  int v4; // ecx

  v2 = (_DWORD *)*this;
  if ( *this )
  {
    for ( i = 0; i < this[1]; ++i )
    {
      v2 = (_DWORD *)*this;
      v4 = *(_DWORD *)(*this + 4 * i);
      if ( v4 )
      {
        v2[i] = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
        v2 = (_DWORD *)*this;
      }
    }
    CoTaskMemFree(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
}
