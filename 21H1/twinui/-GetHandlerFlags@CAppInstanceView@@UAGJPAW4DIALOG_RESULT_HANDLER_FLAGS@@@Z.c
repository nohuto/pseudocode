/*
 * XREFs of ?GetHandlerFlags@CAppInstanceView@@UAGJPAW4DIALOG_RESULT_HANDLER_FLAGS@@@Z @ 0x1030B630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall CAppInstanceView::GetHandlerFlags(IUnknown **this, enum DIALOG_RESULT_HANDLER_FLAGS *a2)
{
  void *Service; // esi
  int v3; // edx
  BOOL v4; // ecx
  unsigned int v6; // [esp+0h] [ebp-24h]
  const char *v7; // [esp+4h] [ebp-20h]
  int v8; // [esp+8h] [ebp-1Ch]
  int v9; // [esp+10h] [ebp-14h] BYREF
  void *ppvOut[4]; // [esp+14h] [ebp-10h] BYREF
  int retaddr; // [esp+28h] [ebp+4h]

  ppvOut[0] = 0;
  ppvOut[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  Service = (void *)IUnknown_QueryService(
                      *(this - 7),
                      &IID_IPickerInternal,
                      &_GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                      ppvOut);
  if ( (int)Service < 0 )
  {
    v3 = 1922;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      Service,
      v6,
      v7,
      v8);
    goto LABEL_9;
  }
  Service = (void *)(*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)ppvOut[0] + 16))(
                      *(_DWORD *)(*(_DWORD *)ppvOut[0] + 16),
                      ppvOut[0],
                      &v9);
  if ( (int)Service < 0 )
  {
    v3 = 1924;
    goto LABEL_5;
  }
  v4 = 1;
  if ( !*((_BYTE *)this + 81) )
    v4 = v9 != 1;
  Service = 0;
  *(_DWORD *)a2 = v4;
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  return Service;
}
