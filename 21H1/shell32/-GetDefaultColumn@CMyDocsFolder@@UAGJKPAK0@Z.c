/*
 * XREFs of ?GetDefaultColumn@CMyDocsFolder@@UAGJKPAK0@Z @ 0x69B53FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder2@CMyDocsFolder@@AAEJXZ @ 0x69B54530 (-_GetFolder2@CMyDocsFolder@@AAEJXZ.c)
 */

int __stdcall CMyDocsFolder::GetDefaultColumn(CMyDocsFolder *this, unsigned int a2, unsigned int *a3, unsigned int *a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, unsigned int *, unsigned int *); // ecx

  result = CMyDocsFolder::_GetFolder2((CMyDocsFolder *)((char *)this - 4));
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int *, unsigned int *))(**((_DWORD **)this + 5)
                                                                                            + 60);
    return v5(v5, *((_DWORD *)this + 5), a2, a3, a4);
  }
  return result;
}
