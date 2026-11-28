/*
 * XREFs of ?SetAppControl@CCIDGroupControl@@QAEJPAUIAppControl@@@Z @ 0x698DE117
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AAEJXZ @ 0x698DDBC8 (-_CreateControls@CSaveControlsModuleInner@@AAEJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AAEJXZ @ 0x698DDE91 (-_CreateControls@CAppControlsModuleInner@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CCIDGroupControl::SetAppControl(CCIDGroupControl *this, struct IAppControl *a2)
{
  _DWORD *v3; // ebx
  int result; // eax

  v3 = (_DWORD *)((char *)this + 136);
  result = (**(int (__thiscall ***)(_DWORD, struct IAppControl *, GUID *, char *))a2)(
             **(_DWORD **)a2,
             a2,
             &_GUID_4b062cd2_1a7a_45fc_965c_0f3f8e0afe49,
             (char *)this + 136);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, char *))(*(_DWORD *)*v3 + 20))(
             *(_DWORD *)(*(_DWORD *)*v3 + 20),
             *v3,
             (char *)this + 132);
  return result;
}
