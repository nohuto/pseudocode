/*
 * XREFs of ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YGJIPAIPAPAUPACKAGE_INFO@@@Z @ 0x103E2F86
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z @ 0x103E301F (-GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

unsigned int __userpurge CallerIdentity::GetPackageInfoFromCurrentProcess@<eax>(
        UINT32 *a1@<edx>,
        UINT32 a2@<ecx>,
        CallerIdentity *this,
        unsigned int a4,
        unsigned int *a5,
        struct PACKAGE_INFO **a6)
{
  unsigned int v7; // edi
  int v8; // eax
  BYTE *v9; // esi
  LONG CurrentPackageInfo; // eax
  bool v11; // sf
  BYTE *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-1Ch]
  void **v15; // [esp+4h] [ebp-18h]
  UINT32 count; // [esp+10h] [ebp-Ch] BYREF
  BYTE *buffer; // [esp+14h] [ebp-8h] BYREF
  UINT32 bufferLength; // [esp+18h] [ebp-4h] BYREF

  bufferLength = 0;
  *a1 = 0;
  *(_DWORD *)this = 0;
  if ( GetCurrentPackageInfo(a2, &bufferLength, 0, &count) != 122 )
    return -2147418113;
  buffer = 0;
  v8 = CTCoAllocPolicy::Alloc(1, (void *)bufferLength, (void **)&buffer, v14, v15);
  v9 = buffer;
  v7 = v8;
  if ( v8 >= 0 )
  {
    CurrentPackageInfo = GetCurrentPackageInfo(a2, &bufferLength, buffer, &count);
    v7 = CurrentPackageInfo;
    v11 = CurrentPackageInfo < 0;
    if ( CurrentPackageInfo > 0 )
    {
      v7 = (unsigned __int16)CurrentPackageInfo | 0x80070000;
      v11 = 1;
    }
    if ( !v11 )
    {
      v12 = v9;
      v9 = 0;
      *(_DWORD *)this = v12;
      *a1 = count;
    }
  }
  CoTaskMemFree(v9);
  return v7;
}
