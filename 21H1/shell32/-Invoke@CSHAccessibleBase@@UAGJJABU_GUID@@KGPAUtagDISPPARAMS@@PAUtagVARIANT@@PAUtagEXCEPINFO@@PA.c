/*
 * XREFs of ?Invoke@CSHAccessibleBase@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69CB1CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?s_accLoadTypeInfo@CSHAccessibleBase@@CGJPAPAUITypeInfo@@@Z @ 0x69CB2527 (-s_accLoadTypeInfo@CSHAccessibleBase@@CGJPAPAUITypeInfo@@@Z.c)
 */

int __stdcall CSHAccessibleBase::Invoke(
        CSHAccessibleBase *this,
        int a2,
        const struct _GUID *a3,
        unsigned int a4,
        int a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  int result; // eax
  struct ITypeInfo **v10; // [esp+0h] [ebp-8h]

  result = 0;
  if ( !*((_DWORD *)this + 4) )
    result = CSHAccessibleBase::s_accLoadTypeInfo(v10);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, CSHAccessibleBase *, int, int, struct tagDISPPARAMS *, struct tagVARIANT *, struct tagEXCEPINFO *, unsigned int *))(**((_DWORD **)this + 4) + 44))(
             *(_DWORD *)(**((_DWORD **)this + 4) + 44),
             *((_DWORD *)this + 4),
             this,
             a2,
             a5,
             a6,
             a7,
             a8,
             a9);
  return result;
}
