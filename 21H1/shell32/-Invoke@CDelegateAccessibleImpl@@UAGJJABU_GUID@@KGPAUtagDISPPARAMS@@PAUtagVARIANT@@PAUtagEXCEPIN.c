/*
 * XREFs of ?Invoke@CDelegateAccessibleImpl@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69CBE5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDelegateAccessibleImpl::Invoke(
        CDelegateAccessibleImpl *this,
        unsigned int a2,
        const struct _GUID *a3,
        unsigned int a4,
        int a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  int v9; // eax

  v9 = *((_DWORD *)this + 1);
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
  else
    return -2147418113;
}
