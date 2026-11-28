/*
 * XREFs of ?IsFilePickerComponentAvailable@@YG_NPAUIUnknown@@ABU_GUID@@@Z @ 0x698B68E9
 * Callers:
 *     ?_CheckShouldHideCommands@CCommandModuleInner@@AAEXXZ @ 0x698BA22A (-_CheckShouldHideCommands@CCommandModuleInner@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

bool __thiscall IsFilePickerComponentAvailable(IUnknown *this)
{
  void *v1; // eax
  bool v2; // bl
  BOOL v4; // [esp+8h] [ebp-8h] BYREF
  void *ppvOut; // [esp+Ch] [ebp-4h] BYREF

  ppvOut = 0;
  v4 = 1;
  if ( IUnknown_QueryService(this, &IID_IFilePickerInternal, &_GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut) < 0 )
    goto LABEL_2;
  v1 = ppvOut;
  if ( ppvOut )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, GUID *, BOOL *))(*(_DWORD *)ppvOut + 100))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 100),
           ppvOut,
           &CLSID_CommandFolder,
           &v4) >= 0;
LABEL_2:
    v1 = ppvOut;
  }
  v2 = v4;
  if ( v1 )
  {
    ppvOut = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return v2;
}
