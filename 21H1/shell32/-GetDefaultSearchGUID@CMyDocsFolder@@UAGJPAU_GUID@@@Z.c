/*
 * XREFs of ?GetDefaultSearchGUID@CMyDocsFolder@@UAGJPAU_GUID@@@Z @ 0x69B54070
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder2@CMyDocsFolder@@AAEJXZ @ 0x69B54530 (-_GetFolder2@CMyDocsFolder@@AAEJXZ.c)
 */

int __stdcall CMyDocsFolder::GetDefaultSearchGUID(CMyDocsFolder *this, struct _GUID *a2)
{
  int result; // eax

  result = CMyDocsFolder::_GetFolder2((CMyDocsFolder *)((char *)this - 4));
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, struct _GUID *))(**((_DWORD **)this + 5) + 52))(
             *(_DWORD *)(**((_DWORD **)this + 5) + 52),
             *((_DWORD *)this + 5),
             a2);
  return result;
}
