/*
 * XREFs of ?SetValue@CFontPropertySetStg@@UAGJABU_tagpropertykey@@ABUtagPROPVARIANT@@@Z @ 0x69BBC3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFontPropertySetStg::SetValue(
        CFontPropertySetStg *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 5);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, const struct _tagpropertykey *, const struct tagPROPVARIANT *))(*(_DWORD *)v3 + 24))(
             *(_DWORD *)(*(_DWORD *)v3 + 24),
             v3,
             a2,
             a3);
  else
    return -2147418113;
}
