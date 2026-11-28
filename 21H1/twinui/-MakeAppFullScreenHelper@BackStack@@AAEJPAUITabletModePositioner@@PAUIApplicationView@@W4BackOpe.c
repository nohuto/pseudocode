/*
 * XREFs of ?MakeAppFullScreenHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIApplicationView@@W4BackOperationFlags@@PAPAUIAppLayoutOperation@@@Z @ 0x1038386B
 * Callers:
 *     ?MakeAppFullScreenAndGetLayoutHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIApplicationView@@W4BackOperationFlags@@PAPAUIAppLayout@@@Z @ 0x103837F2 (-MakeAppFullScreenAndGetLayoutHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIApplicationVie.c)
 *     ?PopBackActionResult@BackStack@@QAEJPAUIApplicationView@@PAUITabletModePositioner@@PAW4Action@@PAPAUIAppLayoutOperation@@@Z @ 0x1038391D (-PopBackActionResult@BackStack@@QAEJPAUIApplicationView@@PAUITabletModePositioner@@PAW4Action@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall BackStack::MakeAppFullScreenHelper(int a1, int a2, int a3, _DWORD *a4)
{
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h]
  _DWORD **v10; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v10 = 0;
  *a4 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, _DWORD ***))(*(_DWORD *)a1 + 40))(
                 *(_DWORD *)(*(_DWORD *)a1 + 40),
                 a1,
                 &CLSID_BackOperation,
                 &_GUID_d59c14a7_71c6_488b_abea_b37fed59db6c,
                 &v10);
  if ( (int)v4 >= 0 )
  {
    v4 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int, int))(*v10)[5])((*v10)[5], v10, a2, 1);
    if ( (int)v4 >= 0 )
    {
      v4 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v10)(
                     **v10,
                     v10,
                     &_GUID_c28f3b94_b47f_4211_8f2c_88d0b2d975bb,
                     a4);
      if ( (int)v4 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v5 = 482;
    }
    else
    {
      v5 = 481;
    }
  }
  else
  {
    v5 = 480;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
    v4,
    v7,
    v8,
    v9);
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return v4;
}
