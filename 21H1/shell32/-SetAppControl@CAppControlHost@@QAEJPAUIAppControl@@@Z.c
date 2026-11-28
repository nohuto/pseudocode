/*
 * XREFs of ?SetAppControl@CAppControlHost@@QAEJPAUIAppControl@@@Z @ 0x698DE163
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AAEJXZ @ 0x698DDBC8 (-_CreateControls@CSaveControlsModuleInner@@AAEJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AAEJXZ @ 0x698DDE91 (-_CreateControls@CAppControlsModuleInner@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CAppControlHost::SetAppControl(CAppControlHost *this, struct IAppControl *a2)
{
  int v3; // edi

  v3 = (**(int (__thiscall ***)(_DWORD, struct IAppControl *, GUID *, char *))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_4b062cd2_1a7a_45fc_965c_0f3f8e0afe49,
         (char *)this + 220);
  if ( v3 >= 0 )
    (***((void (__thiscall ****)(_DWORD, _DWORD, GUID *, char *))this + 55))(
      ***((_DWORD ***)this + 55),
      *((_DWORD *)this + 55),
      &_GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
      (char *)this + 228);
  return v3;
}
