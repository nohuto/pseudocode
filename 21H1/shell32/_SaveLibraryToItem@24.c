/*
 * XREFs of _SaveLibraryToItem@24 @ 0x69CA5B6F
 * Callers:
 *     _SetLibraryPinStateOnItem@8 @ 0x69CA5C59 (_SetLibraryPinStateOnItem@8.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SGKPAX@Z @ 0x69CA8000 (-s_RemoveLocation@CRemoveLocationTask@@SGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateForExistingLibrary@CLibrarySaveOperation@@SGJPAUIShellItem@@PAPAV1@@Z @ 0x69CA3F1C (-CreateForExistingLibrary@CLibrarySaveOperation@@SGJPAUIShellItem@@PAPAV1@@Z.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShellItemArray@@3@Z @ 0x69CA4416 (-SaveLibrary@CLibrarySaveOperation@@QAEJPAUHWND__@@PAUILibraryDescription@@W4SLTIFLAGS@@PAUIShel.c)
 */

int __userpurge SaveLibraryToItem@<eax>(struct IStream *a1@<edx>, int a2@<ebx>, IUnknown *a3, int a4, int a5, int a6)
{
  int v7; // ecx
  int v8; // edi
  void *v9; // esi
  struct IStream *v11; // [esp-10h] [ebp-1Ch]
  void *v12; // [esp+8h] [ebp-4h] BYREF

  v8 = CLibrarySaveOperation::CreateForExistingLibrary(a3, &v12);
  if ( v8 >= 0 )
  {
    v11 = a1;
    v9 = v12;
    v8 = CLibrarySaveOperation::SaveLibrary((int)v12, a2, v7, v11, 1, 0, a6);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v8;
}
