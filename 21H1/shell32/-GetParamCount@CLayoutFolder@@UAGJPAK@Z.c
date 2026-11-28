/*
 * XREFs of ?GetParamCount@CLayoutFolder@@UAGJPAK@Z @ 0x69B13F80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AAEJXZ @ 0x69B15E38 (-_GetNamedPropertyStore@CLayoutFolder@@AAEJXZ.c)
 */

int __stdcall CLayoutFolder::GetParamCount(CLayoutFolder *this, unsigned int *a2)
{
  int result; // eax

  result = CLayoutFolder::_GetNamedPropertyStore((CLayoutFolder *)((char *)this - 40));
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 680) + 20))(
             *(_DWORD *)(**((_DWORD **)this + 680) + 20),
             *((_DWORD *)this + 680),
             a2);
  return result;
}
