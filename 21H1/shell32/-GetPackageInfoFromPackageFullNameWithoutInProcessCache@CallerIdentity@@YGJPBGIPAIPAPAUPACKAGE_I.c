/*
 * XREFs of ?GetPackageInfoFromPackageFullNameWithoutInProcessCache@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z @ 0x69CEAD55
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z @ 0x69CEAC74 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ??1?$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QAE@XZ @ 0x6996F0D9 (--1-$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskM.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __userpurge CallerIdentity::GetPackageInfoFromPackageFullNameWithoutInProcessCache@<eax>(
        const WCHAR *a1@<ecx>,
        CallerIdentity *this,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned int *a5,
        struct PACKAGE_INFO **a6)
{
  LONG v6; // eax
  int v7; // esi
  bool v8; // sf
  LONG PackageInfo; // eax
  BYTE *v10; // edi
  LONG v11; // eax
  bool v12; // sf
  unsigned int v14; // [esp+0h] [ebp-2Ch]
  void **v15; // [esp+4h] [ebp-28h]
  UINT32 count; // [esp+10h] [ebp-1Ch] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [esp+14h] [ebp-18h] BYREF
  UINT32 bufferLength; // [esp+18h] [ebp-14h] BYREF
  BYTE *buffer[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v20; // [esp+28h] [ebp-4h]

  *(_DWORD *)this = 0;
  *(_DWORD *)a3 = 0;
  v6 = OpenPackageInfoByFullName(a1, 0, &packageInfoReference);
  v7 = v6;
  v8 = v6 < 0;
  if ( v6 > 0 )
  {
    v7 = (unsigned __int16)v6 | 0x80070000;
    v8 = 1;
  }
  if ( !v8 )
  {
    bufferLength = 0;
    PackageInfo = GetPackageInfo(packageInfoReference, 0x30u, &bufferLength, 0, &count);
    v7 = PackageInfo;
    if ( PackageInfo > 0 )
      v7 = (unsigned __int16)PackageInfo | 0x80070000;
    if ( v7 == -2147024774 )
    {
      buffer[0] = 0;
      v7 = CTCoAllocPolicy::Alloc((IMalloc *)1, -2147024774, __PAIR64__(buffer, bufferLength), v14, v15);
      if ( v7 >= 0 )
      {
        v10 = buffer[0];
        v11 = GetPackageInfo(packageInfoReference, 0x30u, &bufferLength, buffer[0], &count);
        v7 = v11;
        v12 = v11 < 0;
        if ( v11 > 0 )
        {
          v7 = (unsigned __int16)v11 | 0x80070000;
          v12 = 1;
        }
        if ( !v12 )
        {
          buffer[0] = 0;
          *(_DWORD *)a3 = v10;
          *(_DWORD *)this = count;
        }
      }
      v20 = 1;
      CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)buffer);
      v20 = -1;
    }
    ClosePackageInfo(packageInfoReference);
  }
  return v7;
}
