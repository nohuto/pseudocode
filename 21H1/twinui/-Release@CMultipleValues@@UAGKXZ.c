/*
 * XREFs of ?Release@CMultipleValues@@UAGKXZ @ 0x1030EA90
 * Callers:
 *     ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x10309096 (-CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _DllRelease@0 @ 0x1019C7A3 (_DllRelease@0.c)
 *     _DSA_DestroyCallback@12 @ 0x103D7EB0 (_DSA_DestroyCallback@12.c)
 */

signed __int32 __stdcall CMultipleValues::Release(CMultipleValues *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
  {
    *(_DWORD *)this = &CMultipleValues::`vftable';
    if ( *((_DWORD *)this + 12) )
    {
      DSA_DestroyCallback(*((HDSA *)this + 12), CMultipleValues::s_ClearPropVariant, 0);
      *((_DWORD *)this + 12) = 0;
    }
    PropVariantClear((PROPVARIANT *)this + 2);
    DllRelease();
    operator delete(this);
  }
  return v1;
}
