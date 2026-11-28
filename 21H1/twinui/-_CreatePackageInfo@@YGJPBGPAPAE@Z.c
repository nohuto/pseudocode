/*
 * XREFs of ?_CreatePackageInfo@@YGJPBGPAPAE@Z @ 0x103E9067
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YGJPBG0PAPAG@Z @ 0x103E93C8 (-_ValidateAndConvertMsAppxUri@@YGJPBG0PAPAG@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 *     _WPP_SF_Sd@24 @ 0x102B0DB2 (_WPP_SF_Sd@24.c)
 */

int __fastcall _CreatePackageInfo(const WCHAR *a1, void **a2)
{
  LONG v4; // eax
  int v5; // esi
  bool v6; // sf
  LONG PackageInfo; // eax
  LONG v8; // eax
  bool v9; // sf
  unsigned int v11; // [esp+0h] [ebp-18h]
  void **v12; // [esp+4h] [ebp-14h]
  UINT32 count; // [esp+Ch] [ebp-Ch] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [esp+10h] [ebp-8h] BYREF
  UINT32 bufferLength; // [esp+14h] [ebp-4h] BYREF

  *a2 = 0;
  v4 = OpenPackageInfoByFullName(a1, 0, &packageInfoReference);
  v5 = v4;
  v6 = v4 < 0;
  if ( v4 > 0 )
  {
    v5 = (unsigned __int16)v4 | 0x80070000;
    v6 = 1;
  }
  if ( v6 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_Sd(
        0xDu,
        &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (const unsigned __int16 *)a1,
        v5);
  }
  else
  {
    bufferLength = 0;
    count = 0;
    PackageInfo = GetPackageInfo(packageInfoReference, 0, &bufferLength, 0, &count);
    v5 = PackageInfo;
    if ( PackageInfo > 0 )
      v5 = (unsigned __int16)PackageInfo | 0x80070000;
    if ( v5 == -2147024774 )
    {
      v5 = CTCoAllocPolicy::Alloc(1, (void *)bufferLength, a2, v11, v12);
      if ( v5 >= 0 )
      {
        v8 = GetPackageInfo(packageInfoReference, 0, &bufferLength, (BYTE *)*a2, &count);
        v5 = v8;
        v9 = v8 < 0;
        if ( v8 > 0 )
        {
          v5 = (unsigned __int16)v8 | 0x80070000;
          v9 = 1;
        }
        if ( v9 )
        {
          CoTaskMemFree(*a2);
          *a2 = 0;
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_Sd(
            0xCu,
            &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            (const unsigned __int16 *)a1,
            v5);
        }
      }
    }
    ClosePackageInfo(packageInfoReference);
  }
  return v5;
}
