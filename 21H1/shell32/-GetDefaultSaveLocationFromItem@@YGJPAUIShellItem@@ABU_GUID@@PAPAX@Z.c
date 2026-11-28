/*
 * XREFs of ?GetDefaultSaveLocationFromItem@@YGJPAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69C13FD7
 * Callers:
 *     ?GetTargetFileSystemPath@@YGJPAUIShellItem@@PAPAG@Z @ 0x69C142CE (-GetTargetFileSystemPath@@YGJPAUIShellItem@@PAPAG@Z.c)
 *     ?_IsFileSystemDestination@@YGJPAUIShellItem@@PA_N@Z @ 0x69C18E76 (-_IsFileSystemDestination@@YGJPAUIShellItem@@PA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z @ 0x69C13D14 (-GetDefaultSaveLocation@@YGJW4DSLFLAGS@@PAUILibraryDescription@@ABU_GUID@@PAPAX@Z.c)
 */

int __userpurge GetDefaultSaveLocationFromItem@<eax>(
        int a1@<ecx>,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // ecx
  int DefaultSaveLocation; // edi
  void *v7; // [esp+Ch] [ebp-8h] BYREF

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
