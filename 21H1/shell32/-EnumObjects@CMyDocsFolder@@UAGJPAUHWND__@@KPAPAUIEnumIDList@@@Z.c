/*
 * XREFs of ?EnumObjects@CMyDocsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B53E70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder@CMyDocsFolder@@AAEJXZ @ 0x69B5455E (-_GetFolder@CMyDocsFolder@@AAEJXZ.c)
 */

int __stdcall CMyDocsFolder::EnumObjects(CMyDocsFolder *this, HWND a2, unsigned int a3, struct IEnumIDList **a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, HWND, unsigned int, struct IEnumIDList **); // ecx

  result = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 4));
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, unsigned int, struct IEnumIDList **))(**((_DWORD **)this + 4) + 16);
    return v5(v5, *((_DWORD *)this + 4), a2, a3, a4);
  }
  return result;
}
