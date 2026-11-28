/*
 * XREFs of ??$_Add@AEBV?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@PEA_K@Z @ 0x18029A464
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1800A3060 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x18029D464 (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180136BFC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISnappedWindow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISnappedWindow>>>::_Add<Microsoft::WRL::ComPtr<ISnappedWindow> const &>(
        _QWORD *a1,
        __int64 *a2,
        void *a3)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 *v7; // rcx

  v4 = 0;
  v5 = a1[1];
  if ( v5 != a1[3]
    || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (__int64)a1,
               v5 + 1,
               a3),
        v4 >= 0) )
  {
    ++a1[1];
    v7 = (__int64 *)(*a1 + 8LL * a1[1] - 8);
    if ( *a1 + 8LL * a1[1] != 8 )
    {
      *v7 = *a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v7);
    }
  }
  return (unsigned int)v4;
}
