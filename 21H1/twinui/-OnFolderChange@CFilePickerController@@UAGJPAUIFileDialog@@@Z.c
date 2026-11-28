/*
 * XREFs of ?OnFolderChange@CFilePickerController@@UAGJPAUIFileDialog@@@Z @ 0x10337930
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IAEJPAUIShellItem@@PAK1@Z @ 0x10324487 (-GetThemeColorsForShellItem@CPickerController@@IAEJPAUIShellItem@@PAK1@Z.c)
 */

void *__stdcall CFilePickerController::OnFolderChange(CFilePickerController *this, struct IFileDialog *a2)
{
  int v2; // esi
  CPickerController *v3; // ecx
  void *ThemeColorsForShellItem; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v2 = *((_DWORD *)this + 150);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 53);
  ThemeColorsForShellItem = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v2 + 52))(
                                      *(_DWORD *)(*(_DWORD *)v2 + 52),
                                      v2,
                                      (char *)this + 212);
  if ( (int)ThemeColorsForShellItem < 0 )
  {
    v5 = 1916;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      ThemeColorsForShellItem,
      v7,
      v8,
      v9);
    return ThemeColorsForShellItem;
  }
  ThemeColorsForShellItem = CPickerController::GetThemeColorsForShellItem(
                              v3,
                              *((struct IShellItem **)this + 53),
                              (ULONG *)this + 159,
                              (unsigned int *)this + 160);
  if ( (int)ThemeColorsForShellItem < 0 )
  {
    v5 = 1920;
    goto LABEL_3;
  }
  return 0;
}
