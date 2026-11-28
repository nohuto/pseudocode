/*
 * XREFs of ?IsItemUnderLibrary@@YGHPAUIShellItem@@@Z @ 0x103331AA
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ @ 0x1033AAB0 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetLibraryAncestor@@YGJPAUIShellItem@@HPAPAU1@@Z @ 0x103240BB (-GetLibraryAncestor@@YGJPAUIShellItem@@HPAPAU1@@Z.c)
 */

int __usercall IsItemUnderLibrary@<eax>(_DWORD **a1@<ecx>, IUnknown **a2@<ebx>)
{
  int v2; // edi
  int v4; // [esp+0h] [ebp-8h]
  IUnknown *v5; // [esp+4h] [ebp-4h] BYREF

  v2 = 0;
  if ( GetLibraryAncestor(a1, a2, &v5, v4, (struct IShellItem **)v5) >= 0 )
  {
    v2 = 1;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v5->Release)(v5->Release, v5);
  }
  return v2;
}
