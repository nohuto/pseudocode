/*
 * XREFs of ?HandlePostUIShown@CFilePickerController@@UAGJXZ @ 0x10332190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1032D839 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

void *__stdcall CFilePickerController::HandlePostUIShown(CFilePickerController *this)
{
  void *v1; // eax
  void *v2; // esi
  int v3; // edi
  int v4; // edx
  unsigned int v6; // [esp+0h] [ebp-24h]
  const char *v7; // [esp+4h] [ebp-20h]
  int v8; // [esp+8h] [ebp-1Ch]
  int v9; // [esp+10h] [ebp-14h] BYREF
  int v10[3]; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v9 = 0;
  v11 = 0;
  v1 = (void *)Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>((_DWORD *)this + 148, &v9);
  v2 = v1;
  if ( (int)v1 >= 0 )
  {
    v10[0] = 0;
    LOBYTE(v11) = 1;
    v3 = v9;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
    v2 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, int *))(*(_DWORD *)v3 + 100))(
                   *(_DWORD *)(*(_DWORD *)v3 + 100),
                   v3,
                   &_GUID_6cdfaf21_49cb_4133_8bf5_922a49533bb1,
                   v10);
    if ( (int)v2 >= 0 )
    {
      v2 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v10[0] + 12))(
                     *(_DWORD *)(*(_DWORD *)v10[0] + 12),
                     v10[0]);
      if ( (int)v2 >= 0 )
      {
        v2 = (void *)(*(int (__thiscall **)(_DWORD, char *))(*((_DWORD *)this - 4) + 36))(
                       *(_DWORD *)(*((_DWORD *)this - 4) + 36),
                       (char *)this - 16);
        if ( (int)v2 >= 0 )
        {
          v2 = 0;
          goto LABEL_11;
        }
        v4 = 2145;
      }
      else
      {
        v4 = 2144;
      }
    }
    else
    {
      v4 = 2143;
    }
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      v2,
      v6,
      v7,
      v8);
LABEL_11:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    2141,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    v1,
    v6,
    v7,
    v8);
LABEL_12:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  return v2;
}
