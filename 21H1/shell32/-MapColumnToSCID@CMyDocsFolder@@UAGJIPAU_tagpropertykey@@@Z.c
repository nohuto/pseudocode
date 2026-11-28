/*
 * XREFs of ?MapColumnToSCID@CMyDocsFolder@@UAGJIPAU_tagpropertykey@@@Z @ 0x69B54270
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder2@CMyDocsFolder@@AAEJXZ @ 0x69B54530 (-_GetFolder2@CMyDocsFolder@@AAEJXZ.c)
 */

int __stdcall CMyDocsFolder::MapColumnToSCID(CMyDocsFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  int result; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, struct _tagpropertykey *); // ecx

  result = CMyDocsFolder::_GetFolder2((CMyDocsFolder *)((char *)this - 4));
  if ( result >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, struct _tagpropertykey *))(**((_DWORD **)this + 5) + 76);
    return v4(v4, *((_DWORD *)this + 5), a2, a3);
  }
  return result;
}
