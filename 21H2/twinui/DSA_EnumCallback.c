/*
 * XREFs of DSA_EnumCallback @ 0x180406CB8
 * Callers:
 *     DSA_DestroyCallback @ 0x180406C90 (DSA_DestroyCallback.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D410 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

void __stdcall DSA_EnumCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int i; // ebx
  PVOID ItemPtr; // rax

  if ( hdsa )
  {
    if ( pfnCB )
    {
      for ( i = 0; i < *(_DWORD *)hdsa; ++i )
      {
        ItemPtr = DSA_GetItemPtr(hdsa, i);
        if ( !((unsigned int (__fastcall *)(PVOID, void *))pfnCB)(ItemPtr, pData) )
          break;
      }
    }
  }
}
