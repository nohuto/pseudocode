/*
 * XREFs of ?InitializeOpenExtensionVectorFromParams@CFilePickerController@@IAEJXZ @ 0x10332A38
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EAEJXZ @ 0x1033B280 (-v_InitializePicker@CFilePickerController@@EAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IAEJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1033292E (-InitializeOpenExtensionVector@CFilePickerController@@IAEJPAU-$IVector@PAUHSTRING__@@@Collection.c)
 */

void *__thiscall CFilePickerController::InitializeOpenExtensionVectorFromParams(CFilePickerController *this)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  int v8[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v8[0] = 0;
  v8[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  v2 = (void *)(***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))(*((_DWORD *)this + 38) + 32))(
                 ***(_DWORD ***)(*((_DWORD *)this + 38) + 32),
                 *(_DWORD *)(*((_DWORD *)this + 38) + 32),
                 &_GUID_98b9acc1_4b56_532e_ac73_03d5291cca90,
                 v8);
  if ( (int)v2 >= 0 )
  {
    v2 = (void *)CFilePickerController::InitializeOpenExtensionVector(this, v8[0]);
    if ( (int)v2 >= 0 )
    {
      v2 = 0;
      goto LABEL_7;
    }
    v3 = 1315;
  }
  else
  {
    v3 = 1314;
  }
  wil::details::in1diag3::Return_Hr(
    v3,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    v2,
    v5,
    v6,
    v7);
LABEL_7:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  return v2;
}
