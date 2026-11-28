/*
 * XREFs of ?_SetFileDialogOptions@CFilePickerController@@IAEJXZ @ 0x1033A18A
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EAEJXZ @ 0x1033B280 (-v_InitializePicker@CFilePickerController@@EAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1032D839 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

void *__thiscall CFilePickerController::_SetFileDialogOptions(CFilePickerController *this)
{
  _DWORD *v2; // edi
  int v3; // edx
  void *v4; // eax
  void *v5; // esi
  int v7; // edx
  int v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // [esp+0h] [ebp-28h]
  const char *v11; // [esp+4h] [ebp-24h]
  int v12; // [esp+8h] [ebp-20h]
  int v13; // [esp+10h] [ebp-18h] BYREF
  int v14; // [esp+14h] [ebp-14h] BYREF
  _DWORD v15[4]; // [esp+18h] [ebp-10h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  v2 = (_DWORD *)((char *)this + 608);
  v3 = *((_DWORD *)this + 152);
  if ( !v3 )
    return 0;
  v4 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v3 + 40))(
                 *(_DWORD *)(*(_DWORD *)v3 + 40),
                 v3,
                 v15);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      1429,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      v4,
      v10,
      v11,
      v12);
    return v5;
  }
  v14 = 0;
  v15[3] = 0;
  v5 = (void *)Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(v2, &v14);
  if ( (int)v5 < 0 )
  {
    v7 = 1431;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      v5,
      v10,
      v11,
      v12);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
    return v5;
  }
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v14 + 20))(
                 *(_DWORD *)(*(_DWORD *)v14 + 20),
                 v14,
                 &v13);
  if ( (int)v5 < 0 )
  {
    v7 = 1433;
    goto LABEL_20;
  }
  v8 = *((_DWORD *)this + 38);
  v9 = v15[0] | 0x80000040;
  v13 |= 0x8000u;
  v15[0] |= 0x80000040;
  if ( (*(_BYTE *)(v8 + 12) & 0x10) != 0 )
  {
    v9 |= 0x200020u;
LABEL_15:
    v15[0] = v9;
    goto LABEL_16;
  }
  if ( (*(_BYTE *)(v8 + 12) & 2) != 0 )
  {
    v9 |= 0x200u;
    goto LABEL_15;
  }
  if ( *(_DWORD *)v8 == 1 )
  {
    v9 |= 4u;
    goto LABEL_15;
  }
LABEL_16:
  v5 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, unsigned int))(*(_DWORD *)*v2 + 36))(
                 *(_DWORD *)(*(_DWORD *)*v2 + 36),
                 *v2,
                 v9);
  if ( (int)v5 < 0 )
  {
    v7 = 1457;
    goto LABEL_20;
  }
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v14 + 24))(
                 *(_DWORD *)(*(_DWORD *)v14 + 24),
                 v14,
                 v13);
  if ( (int)v5 < 0 )
  {
    v7 = 1458;
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
  return 0;
}
