/*
 * XREFs of ?QueryInterfacePropVariant@@YGJABUtagPROPVARIANT@@ABU_GUID@@PAPAX@Z @ 0x103CE13F
 * Callers:
 *     _IPropertyStore_GetUnknown@16 @ 0x103CE584 (_IPropertyStore_GetUnknown@16.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge QueryInterfacePropVariant@<eax>(
        int a1@<ecx>,
        const struct tagPROPVARIANT *a2,
        const struct _GUID *a3,
        void **a4)
{
  int result; // eax

  result = -2147467262;
  *(_DWORD *)&a2->vt = 0;
  if ( *(_WORD *)a1 == 13 || *(_WORD *)a1 == 66 )
    return (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, const struct tagPROPVARIANT *))(a1 + 8))(
             ***(_DWORD ***)(a1 + 8),
             *(_DWORD *)(a1 + 8),
             &_GUID_0000000c_0000_0000_c000_000000000046,
             a2);
  return result;
}
