/*
 * XREFs of ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x180007F80
 * Callers:
 *     ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x180007D40 (-v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180007E00 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ @ 0x1801F8430 (-v_IsSystemUiVisible@CTaskbarInvoker@@MEAAHXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskbarHelpers::GetTrayWindowForMonitor(
        IUnknown *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3)
{
  __int64 v3; // rbx
  LPARAM lParam[2]; // [rsp+20h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+48h] [rbp+18h] BYREF
  __int64 v7; // [rsp+50h] [rbp+20h] BYREF
  LPARAM v8; // [rsp+58h] [rbp+28h] BYREF

  v3 = 0LL;
  ppvOut = 0LL;
  IUnknown_QueryService(
    this,
    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
    &ppvOut);
  if ( ppvOut && (*(int (__fastcall **)(void *, LPARAM *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v8) >= 0 )
  {
    v7 = 0LL;
    lParam[0] = (LPARAM)&v7;
    lParam[1] = v8;
    EnumWindows(EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_54c83054385b952be3ab173b3a76abf0_>, (LPARAM)lParam);
    v3 = v7;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  return v3;
}
