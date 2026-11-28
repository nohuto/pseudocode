/*
 * XREFs of ?GetIDsOfNames@CAccessible@@UAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x69CDC970
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_LoadTypeLib@CAccessible@@AAEHXZ @ 0x69CDD19C (-_LoadTypeLib@CAccessible@@AAEHXZ.c)
 */

int __stdcall CAccessible::GetIDsOfNames(
        CAccessible *this,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  int v6; // ecx
  int (__thiscall *v8)(_DWORD, _DWORD, unsigned __int16 **, unsigned int, int *); // ecx
  const struct _GUID *v9; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  v6 = *((_DWORD *)this + 5);
  if ( v6 )
    return (*(int (__thiscall **)(_DWORD, int, const struct _GUID *, unsigned __int16 **, unsigned int, unsigned int, int *))(*(_DWORD *)v6 + 20))(
             *(_DWORD *)(*(_DWORD *)v6 + 20),
             v6,
             a2,
             a3,
             a4,
             a5,
             a6);
  if ( !IsEqualGUID(v9, savedregs) )
    return -2147352575;
  if ( !CAccessible::_LoadTypeLib(this) )
    return -2147467259;
  v8 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 **, unsigned int, int *))(**((_DWORD **)this + 4) + 40);
  return v8(v8, *((_DWORD *)this + 4), a3, a4, a6);
}
