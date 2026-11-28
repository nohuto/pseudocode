/*
 * XREFs of ?_AddSidElementLength@CSidResolver@@AEAAJPEBGPEAK@Z @ 0x1802CF87C
 * Callers:
 *     ?GetSidStringForPermissions@CSidResolver@@UEAAJPEAUISharePermissionList@@KPEAPEAG@Z @ 0x1802CEC60 (-GetSidStringForPermissions@CSidResolver@@UEAAJPEAUISharePermissionList@@KPEAPEAG@Z.c)
 * Callees:
 *     ?_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ @ 0x1802CFF04 (-_GetComputerAccountDomainName@CSidResolver@@AEAAJXZ.c)
 */

__int64 __fastcall CSidResolver::_AddSidElementLength(CSidResolver *this, const unsigned __int16 *a2, unsigned int *a3)
{
  signed int ComputerAccountDomainName; // r9d
  int v7; // r11d
  unsigned __int64 v8; // r10
  unsigned int v9; // r8d
  unsigned __int64 v10; // rax
  unsigned int v11; // ecx
  unsigned int v12; // edx
  unsigned int v13; // eax
  unsigned int v14; // eax

  ComputerAccountDomainName = CSidResolver::_GetComputerAccountDomainName(this);
  if ( ComputerAccountDomainName >= 0 )
  {
    v7 = *((_DWORD *)this + 8);
    v8 = -1LL;
    v9 = -1;
    if ( !v7 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)(*((_QWORD *)this + 3) + 2 * v10) );
      v7 = -1;
      if ( v10 <= 0xFFFFFFFF )
        v7 = v10;
      *((_DWORD *)this + 8) = v7;
      ComputerAccountDomainName = v10 > 0xFFFFFFFF ? 0x80070216 : 0;
    }
    if ( ComputerAccountDomainName >= 0 )
    {
      v11 = *a3;
      v12 = -1;
      v13 = v7 + *a3 + 1;
      if ( v13 >= *a3 )
        v12 = v7 + *a3 + 1;
      ComputerAccountDomainName = v13 < v11 ? 0x80070216 : 0;
      *a3 = v12;
      if ( v13 >= v11 )
      {
        do
          ++v8;
        while ( a2[v8] );
        if ( v8 > 0xFFFFFFFF || (int)v8 + 1 < (unsigned int)v8 )
        {
          return (unsigned int)-2147024362;
        }
        else
        {
          v14 = v12 + v8 + 1;
          if ( v14 >= v12 )
            v9 = v12 + v8 + 1;
          ComputerAccountDomainName = v14 < v12 ? 0x80070216 : 0;
          *a3 = v9;
        }
      }
    }
  }
  return (unsigned int)ComputerAccountDomainName;
}
