/*
 * XREFs of ?_AddSidElementLength@CSidResolver@@AAEJPBGPAK@Z @ 0x69AD80A6
 * Callers:
 *     ?GetSidStringForPermissions@CSidResolver@@UAGJPAUISharePermissionList@@KPAPAG@Z @ 0x69AD7790 (-GetSidStringForPermissions@CSidResolver@@UAGJPAUISharePermissionList@@KPAPAG@Z.c)
 * Callees:
 *     ?ULongAdd@@YGJKKPAK@Z @ 0x69A8645E (-ULongAdd@@YGJKKPAK@Z.c)
 *     ?_GetComputerAccountDomainName@CSidResolver@@AAEJXZ @ 0x69AD85AA (-_GetComputerAccountDomainName@CSidResolver@@AAEJXZ.c)
 */

int __userpurge CSidResolver::_AddSidElementLength@<eax>(
        CSidResolver *this@<ecx>,
        unsigned int a2@<edi>,
        const unsigned __int16 *a3,
        unsigned int *a4)
{
  int result; // eax
  int v6; // edx
  _WORD *v7; // edx
  _WORD *v8; // ecx
  unsigned int v10; // [esp-4h] [ebp-Ch]
  unsigned int v11; // [esp-4h] [ebp-Ch]
  unsigned int *v12; // [esp+0h] [ebp-8h]
  unsigned int *v13; // [esp+0h] [ebp-8h]
  unsigned int *v14; // [esp+0h] [ebp-8h]
  unsigned int v15; // [esp+4h] [ebp-4h] BYREF

  result = CSidResolver::_GetComputerAccountDomainName(this);
  if ( result >= 0 )
  {
    v6 = *((_DWORD *)this + 4);
    if ( !v6 )
    {
      v7 = (_WORD *)*((_DWORD *)this + 3);
      v8 = v7 + 1;
      while ( *v7++ )
        ;
      v6 = v7 - v8;
      *((_DWORD *)this + 4) = v6;
    }
    result = ULongAdd(v6 + 1, *a4, (int *)a4, a2, v12);
    if ( result >= 0 )
    {
      v15 = wcslen(a3);
      result = ULongAdd(1, v15, (int *)&v15, v10, v13);
      if ( result >= 0 )
        return ULongAdd(v15, *a4, (int *)a4, v11, v14);
    }
  }
  return result;
}
