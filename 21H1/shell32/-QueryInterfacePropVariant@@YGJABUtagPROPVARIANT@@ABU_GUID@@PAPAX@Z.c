/*
 * XREFs of ?QueryInterfacePropVariant@@YGJABUtagPROPVARIANT@@ABU_GUID@@PAPAX@Z @ 0x698A7624
 * Callers:
 *     ?GetCachedItemFromShellItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698A72F0 (-GetCachedItemFromShellItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     _IPropertyStore_GetUnknown@16 @ 0x698A75D8 (_IPropertyStore_GetUnknown@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __userpurge QueryInterfacePropVariant@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        const struct tagPROPVARIANT *a3,
        const struct _GUID *a4,
        void **a5)
{
  int result; // eax

  result = -2147467262;
  *(_DWORD *)&a3->vt = 0;
  if ( *(_WORD *)a2 == 13 || *(_WORD *)a2 == 66 )
    return (***(int (__thiscall ****)(_DWORD, _DWORD, int, const struct tagPROPVARIANT *))(a2 + 8))(
             ***(_DWORD ***)(a2 + 8),
             *(_DWORD *)(a2 + 8),
             a1,
             a3);
  return result;
}
