/*
 * XREFs of ?SwitchToCustomLayoutHelper@BackStack@@AAEJPAUITabletModePositioner@@PAUIAppLayout@@W4SwitchToCustomLayoutFlags@@PAPAUIAppLayoutOperation@@@Z @ 0x10383C8F
 * Callers:
 *     _lambda_f3869135503efd3e9179195e3582355f_::operator() @ 0x1014AC9B (_lambda_f3869135503efd3e9179195e3582355f_--operator().c)
 *     ?PopBackActionResult@BackStack@@QAEJPAUIApplicationView@@PAUITabletModePositioner@@PAW4Action@@PAPAUIAppLayoutOperation@@@Z @ 0x1038391D (-PopBackActionResult@BackStack@@QAEJPAUIApplicationView@@PAUITabletModePositioner@@PAW4Action@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__stdcall BackStack::SwitchToCustomLayoutHelper(int a1, int a2, int a3, _DWORD *a4)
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
                 &CLSID_TabletModePositionerOperation,
                 &_GUID_ef9dff78_5b41_4081_a5aa_407c9421d1b6,
                 &v10);
  if ( (int)v4 >= 0 )
  {
    v4 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int, int))(*v10)[7])((*v10)[7], v10, a2, a3 | 1);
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
      v5 = 517;
    }
    else
    {
      v5 = 516;
    }
  }
  else
  {
    v5 = 515;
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
