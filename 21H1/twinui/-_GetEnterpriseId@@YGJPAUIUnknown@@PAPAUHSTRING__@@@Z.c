/*
 * XREFs of ?_GetEnterpriseId@@YGJPAUIUnknown@@PAPAUHSTRING__@@@Z @ 0x10310BB2
 * Callers:
 *     ?InitializeContractEventArgs@CAppInstanceView@@AAEJW4PICKER_TYPE@@PAPBGPAPAUIInspectable@@@Z @ 0x1030D10A (-InitializeContractEventArgs@CAppInstanceView@@AAEJW4PICKER_TYPE@@PAPBGPAPAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__fastcall _GetEnterpriseId(IUnknown *a1, int a2)
{
  void *Service; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-20h]
  const char *v8; // [esp+4h] [ebp-1Ch]
  int v9; // [esp+8h] [ebp-18h]
  void *ppvOut[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  ppvOut[0] = 0;
  ppvOut[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  Service = (void *)IUnknown_QueryService(a1, &IID_IPickerInternal, &_GUID_75498f52_dbd6_430b_9062_14ac08383aa9, ppvOut);
  if ( (int)Service >= 0 )
  {
    Service = (void *)(*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)ppvOut[0] + 20))(
                        *(_DWORD *)(*(_DWORD *)ppvOut[0] + 20),
                        ppvOut[0],
                        a2);
    if ( (int)Service >= 0 )
    {
      Service = 0;
      goto LABEL_7;
    }
    v5 = 162;
  }
  else
  {
    v5 = 161;
  }
  wil::details::in1diag3::Return_Hr(
    v5,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    Service,
    v7,
    v8,
    v9);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  return Service;
}
