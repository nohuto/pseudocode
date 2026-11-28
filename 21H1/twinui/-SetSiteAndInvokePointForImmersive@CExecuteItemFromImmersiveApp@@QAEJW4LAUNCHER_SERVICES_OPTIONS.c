/*
 * XREFs of ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QAEJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PBGPAUHWND__@@PAUIUnknown@@@Z @ 0x10222514
 * Callers:
 *     _lambda_477adfce6426f1e97986d982739bf91d_::operator() @ 0x1021FFEB (_lambda_477adfce6426f1e97986d982739bf91d_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QAW4EC_HOST_UI_MODE@@AAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1021F13E (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AAW4LAUNCHER_SERVICES_O_ea_1021F13E.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@AAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AAPBGAAPAUHWND__@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCSourceViewSizePreference@@AAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AAPBGAAPAUHWND__@@AAPAUIUnknown@@@Z @ 0x1021F165 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@AAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AAPBGA.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QAEXPAUHWND__@@@Z @ 0x103D0563 (-SetInvokePointFromHWND@CExecuteItem@@QAEXPAUHWND__@@@Z.c)
 */

int __thiscall CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(
        int *this,
        int a2,
        int a3,
        unsigned __int16 *a4,
        HWND a5,
        int a6)
{
  int v7; // edi
  _DWORD **v8; // esi
  int v10; // [esp+Ch] [ebp-10h] BYREF
  int v11; // [esp+10h] [ebp-Ch] BYREF
  int v12; // [esp+14h] [ebp-8h] BYREF
  int v13; // [esp+18h] [ebp-4h] BYREF

  v11 = 1;
  v10 = 0;
  v13 = 0;
  v12 = 0;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
         &v11,
         &v13,
         &v12);
  if ( v7 >= 0 )
  {
    v13 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,unsigned short const * &,HWND__ * &,IUnknown * &>(
           &v13,
           &a3,
           &a4,
           (int *)&a5,
           &v10);
    if ( v7 >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v12 + 12))(*(_DWORD *)(*(_DWORD *)v12 + 12), v12, v13);
      v8 = v12 != 0 ? (_DWORD **)(v12 + 20) : 0;
      SafeRelease<IImageList2>(this + 33);
      if ( v8 )
        ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v8)(
          **v8,
          v8,
          &_GUID_00000000_0000_0000_c000_000000000046,
          this + 33);
      CExecuteItem::SetInvokePointFromHWND((CExecuteItem *)this, a5);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return v7;
}
