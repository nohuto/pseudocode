/*
 * XREFs of ?InitEnterpriseId@CFilePickerController@@AAEJXZ @ 0x103327BF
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

int __thiscall CFilePickerController::InitEnterpriseId(CFilePickerController *this)
{
  void *v2; // eax
  int v3; // esi
  int v4; // edx
  int v5; // esi
  PCWSTR StringRawBuffer; // eax
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  int v11; // [esp+10h] [ebp-14h] BYREF
  HSTRING string[3]; // [esp+14h] [ebp-10h] BYREF
  int v13; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  string[0] = 0;
  v13 = 0;
  v2 = (void *)(*(int (__thiscall **)(_DWORD, char *, HSTRING *))(*((_DWORD *)this + 12) + 20))(
                 *(_DWORD *)(*((_DWORD *)this + 12) + 20),
                 (char *)this + 48,
                 string);
  v3 = (int)v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      2119,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      v2,
      v8,
      v9,
      v10);
    goto LABEL_12;
  }
  if ( !WindowsGetStringRawBuffer(string[0], 0) )
  {
    v3 = -2147023728;
    goto LABEL_12;
  }
  v11 = 0;
  LOBYTE(v13) = 1;
  v3 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>((_DWORD *)this + 152, &v11);
  if ( v3 >= 0 )
  {
    v5 = v11;
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0);
    v3 = (*(int (__thiscall **)(_DWORD, int, PCWSTR))(*(_DWORD *)v5 + 116))(
           *(_DWORD *)(*(_DWORD *)v5 + 116),
           v5,
           StringRawBuffer);
    if ( v3 >= 0 )
    {
      v3 = 0;
      goto LABEL_11;
    }
    v4 = 2123;
  }
  else
  {
    v4 = 2122;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (void *)v3,
    v8,
    v9,
    v10);
LABEL_11:
  LOBYTE(v13) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
LABEL_12:
  v13 = -1;
  if ( string[0] )
    WindowsDeleteString(string[0]);
  return v3;
}
