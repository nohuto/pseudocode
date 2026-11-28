/*
 * XREFs of ?GetDefaultSaveLocationFromItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x10323DA0
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IAEJPAUIShellItem@@PAPAU2@@Z @ 0x10327ECB (-_MapFolderToPreferredLocation@CPickerController@@IAEJPAUIShellItem@@PAPAU2@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z @ 0x10323AEA (-GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z.c)
 */

HRESULT __userpurge GetDefaultSaveLocationFromItem@<eax>(
        int a1@<ecx>,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // ecx
  HRESULT DefaultSaveLocation; // edi
  void *v7; // [esp+Ch] [ebp-4h] BYREF

  a2->lpVtbl = 0;
  DefaultSaveLocation = (*(int (__thiscall **)(_DWORD, int, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)a1 + 12))(
                          *(_DWORD *)(*(_DWORD *)a1 + 12),
                          a1,
                          0,
                          &BHID_SFObject,
                          &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                          &v7);
  if ( DefaultSaveLocation >= 0 )
  {
    DefaultSaveLocation = GetDefaultSaveLocation(v4, v7, v4, a2);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return DefaultSaveLocation;
}
