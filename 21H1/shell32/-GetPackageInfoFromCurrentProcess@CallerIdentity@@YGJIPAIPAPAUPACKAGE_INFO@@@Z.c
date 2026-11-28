/*
 * XREFs of ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YGJIPAIPAPAUPACKAGE_INFO@@@Z @ 0x69CEABD0
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z @ 0x69CEAC74 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ??1?$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QAE@XZ @ 0x6996F0D9 (--1-$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskM.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __userpurge CallerIdentity::GetPackageInfoFromCurrentProcess@<eax>(
        UINT32 *a1@<edx>,
        CallerIdentity *this,
        unsigned int a3,
        unsigned int *a4,
        struct PACKAGE_INFO **a5)
{
  int v6; // esi
  LONG CurrentPackageInfo; // eax
  bool v8; // sf
  unsigned int v10; // [esp+0h] [ebp-2Ch]
  void **v11; // [esp+4h] [ebp-28h]
  BYTE *v12; // [esp+10h] [ebp-1Ch]
  UINT32 count; // [esp+14h] [ebp-18h] BYREF
  UINT32 bufferLength; // [esp+18h] [ebp-14h] BYREF
  BYTE *buffer[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v16; // [esp+28h] [ebp-4h]

  *a1 = 0;
  *(_DWORD *)this = 0;
  bufferLength = 0;
  if ( GetCurrentPackageInfo(0x30u, &bufferLength, 0, &count) != 122 )
    return -2147418113;
  buffer[0] = 0;
  v6 = CTCoAllocPolicy::Alloc((IMalloc *)1, 0, __PAIR64__(buffer, bufferLength), v10, v11);
  if ( v6 >= 0 )
  {
    v12 = buffer[0];
    CurrentPackageInfo = GetCurrentPackageInfo(0x30u, &bufferLength, buffer[0], &count);
    v6 = CurrentPackageInfo;
    v8 = CurrentPackageInfo < 0;
    if ( CurrentPackageInfo > 0 )
    {
      v6 = (unsigned __int16)CurrentPackageInfo | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
    {
      buffer[0] = 0;
      *(_DWORD *)this = v12;
      *a1 = count;
    }
  }
  v16 = 1;
  CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)buffer);
  v16 = -1;
  return v6;
}
