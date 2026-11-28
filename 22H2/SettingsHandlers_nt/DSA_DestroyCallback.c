/*
 * XREFs of DSA_DestroyCallback @ 0x1801CF6C0
 * Callers:
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1801C4590 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x1801C4A40 (-Release@CMultipleValues@@UEAAKXZ.c)
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C4AC0 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __stdcall DSA_DestroyCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int v6; // eax
  int i; // edi
  __int64 v8; // rcx

  if ( pfnCB )
  {
    if ( hdsa )
    {
      v6 = *(_DWORD *)hdsa;
      for ( i = 0; i < *(_DWORD *)hdsa; ++i )
      {
        v8 = 0LL;
        if ( i >= 0 && i < v6 )
          v8 = *((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5));
        if ( !((unsigned int (__fastcall *)(__int64, void *))pfnCB)(v8, pData) )
          break;
        v6 = *(_DWORD *)hdsa;
      }
    }
  }
  DSA_Destroy(hdsa);
}
