/*
 * XREFs of ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x698ED9ED
 * Callers:
 *     ?_GetButtonStyles@CCommandModuleInner@@AAEJXZ @ 0x698F1863 (-_GetButtonStyles@CCommandModuleInner@@AAEJXZ.c)
 *     ?_SetResources@CTransferConfirmation@@AAEJHHHW4SHSTOCKICONID@@@Z @ 0x69BD6233 (-_SetResources@CTransferConfirmation@@AAEJHHHW4SHSTOCKICONID@@@Z.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AAEJPAUHWND__@@@Z @ 0x69BD6308 (-_SetupForDiskFull@CTransferConfirmation@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x698EDA54 (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x698F7D28 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
        _DWORD *this,
        unsigned __int16 *a2,
        unsigned int a3)
{
  int v3; // ebx
  unsigned int v4; // esi
  unsigned int v5; // edi
  const unsigned __int16 *v7; // [esp+0h] [ebp-10h]
  unsigned int v8; // [esp+4h] [ebp-Ch]

  v3 = 0;
  if ( a2 )
  {
    v4 = wcslen(a2);
    v5 = a3;
    if ( a3 == -1 )
    {
      v5 = v4;
    }
    else if ( a3 >= v4 )
    {
      v4 = wcslen(a2);
    }
    else
    {
      v4 = a3;
    }
    v3 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(v5);
    if ( v3 >= 0 )
    {
      StringCchCopyNW(a2, v4, v7, v8);
      this[1] = v4;
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(this);
  }
  return v3;
}
