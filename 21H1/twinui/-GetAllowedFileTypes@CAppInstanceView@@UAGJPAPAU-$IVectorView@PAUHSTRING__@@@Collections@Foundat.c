/*
 * XREFs of ?GetAllowedFileTypes@CAppInstanceView@@UAGJPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1030B040
 * Callers:
 *     ?SetSaveFileName@CAppInstanceView@@UAGJPAUHSTRING__@@@Z @ 0x1030F580 (-SetSaveFileName@CAppInstanceView@@UAGJPAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall CAppInstanceView::GetAllowedFileTypes(int a1, _DWORD *a2)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  void *ppvOut[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  ppvOut[0] = 0;
  *a2 = 0;
  ppvOut[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 - 24),
         &IID_IFilePickerInternal,
         &_GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
         ppvOut) < 0
    || (v2 = (void *)(*(int (__thiscall **)(_DWORD, void *, GUID *, _DWORD *))(*(_DWORD *)ppvOut[0] + 84))(
                       *(_DWORD *)(*(_DWORD *)ppvOut[0] + 84),
                       ppvOut[0],
                       &_GUID_2f13c006_a03a_5f69_b090_75a43e33423e,
                       a2),
        v3 = v2,
        (int)v2 >= 0) )
  {
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1553,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      v2,
      v5,
      v6,
      v7);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  return v3;
}
