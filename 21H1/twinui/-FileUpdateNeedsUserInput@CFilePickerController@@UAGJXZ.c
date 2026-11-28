/*
 * XREFs of ?FileUpdateNeedsUserInput@CFilePickerController@@UAGJXZ @ 0x10330040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_RegisterForPLMNotifications@CPickerController@@IAEJXZ @ 0x103283C8 (-_RegisterForPLMNotifications@CPickerController@@IAEJXZ.c)
 *     ?ShowCFD@CFilePickerController@@AAEJXZ @ 0x103393D3 (-ShowCFD@CFilePickerController@@AAEJXZ.c)
 */

void *__stdcall CFilePickerController::FileUpdateNeedsUserInput(CFilePickerController *this)
{
  int v1; // edi
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  int v8[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  *((_WORD *)this + 86) = 257;
  CPickerController::_RegisterForPLMNotifications((CFilePickerController *)((char *)this + 24));
  v8[0] = 0;
  v8[3] = 0;
  v1 = *((_DWORD *)this + 160);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  v2 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v1 + 16))(
                 *(_DWORD *)(*(_DWORD *)v1 + 16),
                 v1,
                 &_GUID_000214e3_0000_0000_c000_000000000046,
                 v8);
  if ( (int)v2 >= 0 )
  {
    v2 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v8[0] + 40))(*(_DWORD *)(*(_DWORD *)v8[0] + 40), v8[0]);
    if ( (int)v2 >= 0 )
    {
      v2 = (void *)CFilePickerController::ShowCFD(this);
      if ( (int)v2 >= 0 )
      {
        v2 = 0;
        goto LABEL_9;
      }
      v3 = 1138;
    }
    else
    {
      v3 = 1136;
    }
  }
  else
  {
    v3 = 1135;
  }
  wil::details::in1diag3::Return_Hr(
    v3,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    v2,
    v5,
    v6,
    v7);
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  return v2;
}
