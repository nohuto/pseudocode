/*
 * XREFs of ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QAEJW4LAUNCHER_SERVICES_OPTIONS@@PAUIUnknown@@@Z @ 0x102225E3
 * Callers:
 *     _lambda_477adfce6426f1e97986d982739bf91d_::operator() @ 0x1021FFEB (_lambda_477adfce6426f1e97986d982739bf91d_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QAW4EC_HOST_UI_MODE@@AAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1021F13E (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AAW4LAUNCHER_SERVICES_O_ea_1021F13E.c)
 */

int __thiscall CExecuteItemFromImmersiveApp::SetSiteForImmersive(int *this, int a2, int a3)
{
  int v4; // edi
  int *v5; // ebx
  _DWORD **v6; // esi
  int v8; // [esp+Ch] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-8h] BYREF
  int v10; // [esp+14h] [ebp-4h] BYREF

  v8 = 1;
  v9 = 0;
  v10 = 0;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
         &v8,
         &v9,
         &v10);
  if ( v4 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v10 + 12))(*(_DWORD *)(*(_DWORD *)v10 + 12), v10, 0);
    v5 = this + 33;
    v6 = v10 != 0 ? (_DWORD **)(v10 + 20) : 0;
    SafeRelease<IImageList2>(v5);
    if ( v6 )
      ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v6)(
        **v6,
        v6,
        &_GUID_00000000_0000_0000_c000_000000000046,
        v5);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  return v4;
}
