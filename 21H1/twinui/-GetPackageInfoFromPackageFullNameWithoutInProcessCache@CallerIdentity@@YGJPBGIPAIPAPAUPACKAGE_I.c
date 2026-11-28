/*
 * XREFs of ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z @ 0x103E3109
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z @ 0x103E301F (-GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

unsigned int __userpurge CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache@<eax>(
        UINT32 a1@<edx>,
        const WCHAR *a2@<ecx>,
        CallerIdentity *this,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned int *a6,
        struct PACKAGE_INFO **a7)
{
  LONG v8; // eax
  unsigned int v9; // edi
  bool v10; // sf
  LONG PackageInfo; // eax
  int v12; // eax
  BYTE *v13; // esi
  LONG v14; // eax
  bool v15; // sf
  BYTE *v16; // eax
  unsigned int v18; // [esp+0h] [ebp-1Ch]
  void **v19; // [esp+4h] [ebp-18h]
  UINT32 count; // [esp+Ch] [ebp-10h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [esp+10h] [ebp-Ch] BYREF
  BYTE *buffer; // [esp+14h] [ebp-8h] BYREF
  UINT32 bufferLength; // [esp+18h] [ebp-4h] BYREF

  *(_DWORD *)this = 0;
  *(_DWORD *)a4 = 0;
  v8 = OpenPackageInfoByFullName(a2, 0, &packageInfoReference);
  v9 = v8;
  v10 = v8 < 0;
  if ( v8 > 0 )
  {
    v9 = (unsigned __int16)v8 | 0x80070000;
    v10 = 1;
  }
  if ( !v10 )
  {
    bufferLength = 0;
    PackageInfo = GetPackageInfo(packageInfoReference, a1, &bufferLength, 0, &count);
    v9 = PackageInfo;
    if ( PackageInfo > 0 )
      v9 = (unsigned __int16)PackageInfo | 0x80070000;
    if ( v9 == -2147024774 )
    {
      buffer = 0;
      v12 = CTCoAllocPolicy::Alloc(1, (void *)bufferLength, (void **)&buffer, v18, v19);
      v13 = buffer;
      v9 = v12;
      if ( v12 >= 0 )
      {
        v14 = GetPackageInfo(packageInfoReference, a1, &bufferLength, buffer, &count);
        v9 = v14;
        v15 = v14 < 0;
        if ( v14 > 0 )
        {
          v9 = (unsigned __int16)v14 | 0x80070000;
          v15 = 1;
        }
        if ( !v15 )
        {
          v16 = v13;
          v13 = 0;
          *(_DWORD *)a4 = v16;
          *(_DWORD *)this = count;
        }
      }
      CoTaskMemFree(v13);
    }
    ClosePackageInfo(packageInfoReference);
  }
  return v9;
}
