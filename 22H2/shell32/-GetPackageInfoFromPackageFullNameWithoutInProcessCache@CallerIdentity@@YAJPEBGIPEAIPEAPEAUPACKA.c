/*
 * XREFs of ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180577F34
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180577DE0 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B486C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x180121240 (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache(
        const WCHAR *this,
        const unsigned __int16 *a2,
        UINT32 *a3,
        unsigned int *a4)
{
  LONG v6; // eax
  int v7; // ebx
  LONG PackageInfo; // eax
  void *v9; // rcx
  BYTE *v10; // rdi
  LONG v11; // eax
  PACKAGE_INFO_REFERENCE packageInfoReference[2]; // [rsp+30h] [rbp-10h] BYREF
  UINT32 bufferLength; // [rsp+78h] [rbp+38h] BYREF
  UINT32 count; // [rsp+80h] [rbp+40h] BYREF
  BYTE *buffer; // [rsp+88h] [rbp+48h] BYREF

  bufferLength = (unsigned int)a2;
  packageInfoReference[1] = (PACKAGE_INFO_REFERENCE)-2LL;
  *a3 = 0;
  *(_QWORD *)a4 = 0LL;
  v6 = OpenPackageInfoByFullName(this, 0, packageInfoReference);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    bufferLength = 0;
    PackageInfo = GetPackageInfo(packageInfoReference[0], 0x30u, &bufferLength, 0LL, &count);
    v7 = PackageInfo;
    if ( PackageInfo > 0 )
      v7 = (unsigned __int16)PackageInfo | 0x80070000;
    if ( v7 == -2147024774 )
    {
      buffer = 0LL;
      v7 = CTCoAllocPolicy::Alloc(v9, 1, bufferLength, (void **)&buffer);
      if ( v7 >= 0 )
      {
        v10 = buffer;
        v11 = GetPackageInfo(packageInfoReference[0], 0x30u, &bufferLength, buffer, &count);
        v7 = v11;
        if ( v11 > 0 )
          v7 = (unsigned __int16)v11 | 0x80070000;
        if ( v7 >= 0 )
        {
          buffer = 0LL;
          *(_QWORD *)a4 = v10;
          *a3 = count;
        }
      }
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&buffer);
    }
    ClosePackageInfo(packageInfoReference[0]);
  }
  return (unsigned int)v7;
}
