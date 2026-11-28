/*
 * XREFs of ?GetAt@CFontPropertySetStg@@UAGJKPAU_tagpropertykey@@@Z @ 0x69BBBBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CFontPropertySetStg::GetAt(CFontPropertySetStg *this, unsigned int a2, struct _tagpropertykey *a3)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 5);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, struct _tagpropertykey *))(*(_DWORD *)v3 + 16))(
             *(_DWORD *)(*(_DWORD *)v3 + 16),
             v3,
             a2,
             a3);
  else
    return -2147418113;
}
