/*
 * XREFs of ?Invoke@CAccessible@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69CDCD70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_LoadTypeLib@CAccessible@@AAEHXZ @ 0x69CDD19C (-_LoadTypeLib@CAccessible@@AAEHXZ.c)
 */

int __stdcall CAccessible::Invoke(
        CAccessible *this,
        unsigned int a2,
        const struct _GUID *a3,
        unsigned int a4,
        int a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  int v9; // ecx
  int (__thiscall *v11)(_DWORD, _DWORD, CAccessible *, unsigned int, int, struct tagDISPPARAMS *, struct tagVARIANT *, struct tagEXCEPINFO *, unsigned int *); // ecx
  const struct _GUID *v12; // [esp+0h] [ebp-8h]
  const struct _GUID *v13; // [esp+4h] [ebp-4h]

  v9 = *((_DWORD *)this + 5);
  if ( v9 )
    return (*(int (__thiscall **)(_DWORD, int, unsigned int, const struct _GUID *, unsigned int, int, struct tagDISPPARAMS *, struct tagVARIANT *, struct tagEXCEPINFO *, unsigned int *))(*(_DWORD *)v9 + 24))(
             *(_DWORD *)(*(_DWORD *)v9 + 24),
             v9,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9);
  if ( !IsEqualGUID(v12, v13) )
    return -2147352575;
  if ( !CAccessible::_LoadTypeLib(this) )
    return -2147467259;
  v11 = *(int (__thiscall **)(_DWORD, _DWORD, CAccessible *, unsigned int, int, struct tagDISPPARAMS *, struct tagVARIANT *, struct tagEXCEPINFO *, unsigned int *))(**((_DWORD **)this + 4) + 44);
  return v11(v11, *((_DWORD *)this + 4), this, a2, a5, a6, a7, a8, a9);
}
