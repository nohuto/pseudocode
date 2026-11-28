/*
 * XREFs of ??0StackEntry@@QEAA@AEBU0@@Z @ 0x18039A88C
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_c9bc589def8c128fffee27bf11300dee___::Invoke @ 0x18007C380 (CAsyncCallbackWithLambda__lambda_c9bc589def8c128fffee27bf11300dee___--Invoke.c)
 *     ??$_InsertAt@AEBUStackEntry@@@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJAEBUStackEntry@@_K@Z @ 0x18039A7E0 (--$_InsertAt@AEBUStackEntry@@@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStac.c)
 *     ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x18039A8E8 (-AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x18039AAA4 (-AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z.c)
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x18039AE88 (-FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x18039B844 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x180090964 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

StackEntry *__fastcall StackEntry::StackEntry(StackEntry *this, const struct StackEntry *a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)a2;
  *(_QWORD *)this = *(_QWORD *)a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)this + 2);
  return this;
}
