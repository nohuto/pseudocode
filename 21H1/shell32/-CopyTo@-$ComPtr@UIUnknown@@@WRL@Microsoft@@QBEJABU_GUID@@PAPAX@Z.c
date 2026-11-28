/*
 * XREFs of ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QBEJABU_GUID@@PAPAX@Z @ 0x69957EDD
 * Callers:
 *     ?ActivateHandlerInHost@@YGJABU_GUID@@0PAPAX@Z @ 0x6999413B (-ActivateHandlerInHost@@YGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IUnknown>::CopyTo(_DWORD *this, unsigned int a2, int a3)
{
  return (**(int (__thiscall ***)(_DWORD, _DWORD, unsigned int, int))*this)(**(_DWORD **)*this, *this, a2, a3);
}
