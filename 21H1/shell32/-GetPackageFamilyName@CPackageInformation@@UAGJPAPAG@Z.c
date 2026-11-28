/*
 * XREFs of ?GetPackageFamilyName@CPackageInformation@@UAGJPAPAG@Z @ 0x69BE4F40
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 */

int __stdcall CPackageInformation::GetPackageFamilyName(CPackageInformation *this, unsigned __int16 **a2)
{
  int v2; // edx
  _WORD *v3; // ecx
  _WORD *v4; // edx

  *a2 = 0;
  if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 7) )
  {
    v3 = (_WORD *)*((_DWORD *)this + 7);
    v4 = v3 + 1;
    while ( *v3++ )
      ;
    return _AllocStringWorker<CTCoAllocPolicy>(*((const WCHAR **)this + 7), v3 - v4, v3 - v4, (char **)a2);
  }
  return v2;
}
