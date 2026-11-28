/*
 * XREFs of ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YGJPBGPAPAG@Z @ 0x103E3420
 * Callers:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AAEXXZ @ 0x100ED422 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AAEXXZ.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YGJPBG0PAPAG@Z @ 0x103D31C3 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YGJPBG0PAPAG@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x100B4D41 (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __fastcall CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(const WCHAR *a1, unsigned __int16 **a2)
{
  PWSTR *v3; // esi
  int PackagesByPackageFamily; // eax
  bool v5; // sf
  int v6; // edi
  int v7; // eax
  LONG v8; // eax
  bool v9; // sf
  unsigned __int16 *v10; // ecx
  unsigned int *v13; // [esp+0h] [ebp-34h]
  unsigned int v14; // [esp+0h] [ebp-34h]
  void **v15; // [esp+4h] [ebp-30h]
  void *v17; // [esp+14h] [ebp-20h] BYREF
  PWSTR *packageFullNames; // [esp+18h] [ebp-1Ch] BYREF
  WCHAR *buffer; // [esp+1Ch] [ebp-18h] BYREF
  UINT32 bufferLength; // [esp+20h] [ebp-14h] BYREF
  UINT32 count[3]; // [esp+24h] [ebp-10h] BYREF
  int v22; // [esp+30h] [ebp-4h]

  v3 = 0;
  *a2 = 0;
  count[0] = 0;
  bufferLength = 0;
  PackagesByPackageFamily = GetPackagesByPackageFamily(a1, count, 0, &bufferLength, 0);
  v5 = PackagesByPackageFamily < 0;
  if ( PackagesByPackageFamily > 0 )
  {
    PackagesByPackageFamily = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
    v5 = PackagesByPackageFamily < 0;
  }
  if ( v5 || count[0] )
  {
    if ( PackagesByPackageFamily != -2147024774 )
      return -2147418113;
    buffer = 0;
    v6 = _AllocArray<unsigned short,CTCoAllocPolicy>(bufferLength, &buffer);
    if ( v6 < 0 )
      goto LABEL_20;
    packageFullNames = 0;
    if ( count[0] == 1 )
    {
      v6 = ULongLongToULong((int *)&v17, 4uLL, v13);
      if ( v6 < 0 )
      {
LABEL_19:
        CoTaskMemFree(v3);
LABEL_20:
        v22 = 1;
        CoTaskMemFree(buffer);
        v22 = -1;
        return v6;
      }
      v7 = CTCoAllocPolicy::Alloc(1, v17, (void **)&packageFullNames, v14, v15);
      v3 = packageFullNames;
      v6 = v7;
    }
    else
    {
      v6 = -2147418113;
    }
    if ( v6 >= 0 )
    {
      v8 = GetPackagesByPackageFamily(a1, count, v3, &bufferLength, buffer);
      v6 = v8;
      v9 = v8 < 0;
      if ( v8 > 0 )
      {
        v6 = (unsigned __int16)v8 | 0x80070000;
        v9 = 1;
      }
      if ( !v9 )
      {
        v10 = (unsigned __int16 *)*v3;
        while ( *v10++ )
          ;
        v6 = _AllocStringWorker<CTCoAllocPolicy>(
               (unsigned __int16 *)*v3,
               ((char *)v10 - (char *)(*v3 + 1)) >> 1,
               ((char *)v10 - (char *)(*v3 + 1)) >> 1,
               a2);
      }
    }
    goto LABEL_19;
  }
  return -2147023728;
}
