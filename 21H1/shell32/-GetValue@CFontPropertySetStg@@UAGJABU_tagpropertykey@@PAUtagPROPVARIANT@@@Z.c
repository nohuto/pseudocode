/*
 * XREFs of ?GetValue@CFontPropertySetStg@@UAGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69BBBE90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFontPropertySetStg::GetValue(
        CFontPropertySetStg *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 5);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, const struct _tagpropertykey *, struct tagPROPVARIANT *))(*(_DWORD *)v3 + 20))(
             *(_DWORD *)(*(_DWORD *)v3 + 20),
             v3,
             a2,
             a3);
  else
    return -2147418113;
}
