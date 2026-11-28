/*
 * XREFs of ?OnFolderChange@CFilePickerController@@UEAAJPEAUIFileDialog@@@Z @ 0x180339BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x18031FFC4 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 */

__int64 __fastcall CFilePickerController::OnFolderChange(CFilePickerController *this, struct IFileDialog *a2)
{
  __int64 v2; // rbx
  struct IShellItem **v3; // rsi
  CPickerController *v5; // rcx
  int ThemeColorsForShellItem; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 125);
  v3 = (struct IShellItem **)((char *)this + 408);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 51);
  ThemeColorsForShellItem = (*(__int64 (__fastcall **)(__int64, struct IShellItem **))(*(_QWORD *)v2 + 104LL))(v2, v3);
  if ( ThemeColorsForShellItem < 0 )
  {
    v7 = 1916LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)ThemeColorsForShellItem);
    return (unsigned int)ThemeColorsForShellItem;
  }
  ThemeColorsForShellItem = CPickerController::GetThemeColorsForShellItem(
                              v5,
                              *v3,
                              (unsigned int *)this + 268,
                              (unsigned int *)this + 269);
  if ( ThemeColorsForShellItem < 0 )
  {
    v7 = 1920LL;
    goto LABEL_3;
  }
  return 0LL;
}
