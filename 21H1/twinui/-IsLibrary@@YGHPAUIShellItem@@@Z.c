/*
 * XREFs of ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x10324E59
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IAEJPAUIShellItem@@PAPAU2@@Z @ 0x10327ECB (-_MapFolderToPreferredLocation@CPickerController@@IAEJPAUIShellItem@@PAPAU2@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall IsLibrary(void *this)
{
  int v1; // ebx
  int v3; // [esp+8h] [ebp-18h] BYREF
  _BYTE v4[16]; // [esp+Ch] [ebp-14h] BYREF

  v1 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, int *))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         0,
         &BHID_AssociationArray,
         &_GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v3) >= 0 )
  {
    LOBYTE(v1) = (*(int (__thiscall **)(_DWORD, int, int, const wchar_t *, _BYTE *))(*(_DWORD *)v3 + 20))(
                   *(_DWORD *)(*(_DWORD *)v3 + 20),
                   v3,
                   -2126053374,
                   L"LibraryDescriptionHandler",
                   v4) >= 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v1;
}
