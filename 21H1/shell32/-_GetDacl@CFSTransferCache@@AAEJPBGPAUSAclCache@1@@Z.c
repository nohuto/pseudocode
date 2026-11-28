/*
 * XREFs of ?_GetDacl@CFSTransferCache@@AAEJPBGPAUSAclCache@1@@Z @ 0x69C17DBE
 * Callers:
 *     ?CompareInheritableDacls@CFSTransferCache@@UAGJPBG0PAH@Z @ 0x69C129E0 (-CompareInheritableDacls@CFSTransferCache@@UAGJPBG0PAH@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z @ 0x6996D2C6 (-DestroyMem@CTContainer_PolicyLocalMem@@SGHPAX@Z.c)
 */

int __thiscall CFSTransferCache::_GetDacl(CFSTransferCache *this, const unsigned __int16 *pszStr2, LPWSTR *ppwsz)
{
  int v3; // esi
  PSECURITY_DESCRIPTOR *v4; // ebx
  PSECURITY_DESCRIPTOR v5; // ecx
  signed int NamedSecurityInfoW; // eax
  bool v7; // sf

  v3 = 0;
  v4 = (PSECURITY_DESCRIPTOR *)(ppwsz + 3);
  if ( !ppwsz[3] || StrCmpICW(*ppwsz, pszStr2) )
  {
    ppwsz[4] = 0;
    v5 = *v4;
    *v4 = 0;
    CTContainer_PolicyLocalMem::DestroyMem(v5);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)ppwsz);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)ppwsz);
    ppwsz[1] = (LPWSTR)-1;
    ppwsz[2] = (LPWSTR)-1;
    v3 = SHStrDupW(pszStr2, ppwsz);
    if ( v3 >= 0 )
    {
      NamedSecurityInfoW = GetNamedSecurityInfoW(pszStr2, SE_FILE_OBJECT, 4u, 0, 0, (PACL *)ppwsz + 4, 0, v4);
      v3 = NamedSecurityInfoW;
      v7 = NamedSecurityInfoW < 0;
      if ( NamedSecurityInfoW > 0 )
      {
        v3 = (unsigned __int16)NamedSecurityInfoW | 0x80070000;
        v7 = 1;
      }
      if ( v7 )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)ppwsz);
    }
  }
  return v3;
}
