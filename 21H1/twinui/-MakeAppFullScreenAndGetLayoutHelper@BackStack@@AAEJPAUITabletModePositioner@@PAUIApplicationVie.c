/*
 * XREFs of ?MakeAppFullScreenAndGetLayoutHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIApplicationView@@W4BackOperationFlags@@PAPAUIAppLayout@@@Z @ 0x103837F2
 * Callers:
 *     ?FlattenPreviousLayouts@BackStack@@AAEJPAUITabletModePositioner@@@Z @ 0x1038313B (-FlattenPreviousLayouts@BackStack@@AAEJPAUITabletModePositioner@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?MakeAppFullScreenHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIApplicationView@@W4BackOperationFlags@@PAPAUIAppLayoutOperation@@@Z @ 0x1038386B (-MakeAppFullScreenHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIApplicationView@@W4BackOpe.c)
 */

void *__stdcall BackStack::MakeAppFullScreenAndGetLayoutHelper(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // ecx
  void *AppFullScreenHelper; // esi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h]
  int v11; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v11 = 0;
  *a4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  AppFullScreenHelper = (void *)BackStack::MakeAppFullScreenHelper(a1, a2, v4, &v11);
  if ( (int)AppFullScreenHelper >= 0 )
  {
    AppFullScreenHelper = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v11 + 24))(
                                    *(_DWORD *)(*(_DWORD *)v11 + 24),
                                    v11,
                                    a4);
    if ( (int)AppFullScreenHelper >= 0 )
    {
      AppFullScreenHelper = 0;
      goto LABEL_7;
    }
    v6 = 466;
  }
  else
  {
    v6 = 465;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    AppFullScreenHelper,
    v8,
    v9,
    v10);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  return AppFullScreenHelper;
}
