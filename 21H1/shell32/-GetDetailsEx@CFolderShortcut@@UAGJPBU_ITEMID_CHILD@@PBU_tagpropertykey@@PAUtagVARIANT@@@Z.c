/*
 * XREFs of ?GetDetailsEx@CFolderShortcut@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x69BB7930
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetFolder2@CFolderShortcut@@AAEJXZ @ 0x69BB9555 (-_GetFolder2@CFolderShortcut@@AAEJXZ.c)
 */

int __stdcall CFolderShortcut::GetDetailsEx(
        CFolderShortcut *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *); // ecx

  result = CFolderShortcut::_GetFolder2(this);
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(**((_DWORD **)this + 21) + 68);
    return v5(v5, *((_DWORD *)this + 21), a2, a3, a4);
  }
  return result;
}
