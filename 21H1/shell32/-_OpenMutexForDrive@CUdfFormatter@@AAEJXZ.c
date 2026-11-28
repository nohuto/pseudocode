/*
 * XREFs of ?_OpenMutexForDrive@CUdfFormatter@@AAEJXZ @ 0x69BFEB7F
 * Callers:
 *     ?Initialize@CUdfFormatter@@AAEJH@Z @ 0x69BFE60A (-Initialize@CUdfFormatter@@AAEJH@Z.c)
 * Callees:
 *     _SHCreateSharedMutex@12 @ 0x69922E07 (_SHCreateSharedMutex@12.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall CUdfFormatter::_OpenMutexForDrive@<eax>(CUdfFormatter *this@<ecx>, unsigned int a2@<edi>)
{
  int v3; // esi
  int v4; // ecx
  HANDLE *v5; // edi
  const unsigned __int16 *v7; // [esp+0h] [ebp-48h]
  WCHAR v8[22]; // [esp+8h] [ebp-40h] BYREF
  int v9; // [esp+34h] [ebp-14h]
  int v10; // [esp+38h] [ebp-10h]
  WCHAR pszRoot[4]; // [esp+3Ch] [ebp-Ch] BYREF

  v3 = -2147467259;
  if ( PathBuildRootW(pszRoot, *(_DWORD *)this) )
  {
    pszRoot[1] = 0;
    qmemcpy(v8, L"UdfFormatterForDrive_", sizeof(v8));
    v9 = 0;
    v10 = 0;
    v3 = StringCchCatW(26, v8, pszRoot, a2, v7);
    if ( v3 >= 0 )
    {
      v5 = (HANDLE *)((char *)this + 20);
      v3 = SHCreateSharedMutex(v4, v8, (_DWORD *)this + 5);
      if ( v3 >= 0 )
      {
        if ( WaitForSingleObject(*v5, 0) )
        {
          v3 = -2147467259;
          CloseHandle(*v5);
          *v5 = 0;
        }
        else
        {
          return 0;
        }
      }
    }
  }
  return v3;
}
