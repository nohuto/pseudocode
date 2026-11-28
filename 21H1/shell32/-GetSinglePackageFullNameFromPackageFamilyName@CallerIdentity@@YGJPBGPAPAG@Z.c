/*
 * XREFs of ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YGJPBGPAPAG@Z @ 0x69CEAE34
 * Callers:
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIPropertyStore@@@Z @ 0x69BD9D9B (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AAEJPBGPAUIPropertyStore.c)
 *     ?ConvertMSUriToFileUri@@YGJPAUIPropertyStore@@PAUIUri@@PAGPAPAU2@@Z @ 0x69BE14BB (-ConvertMSUriToFileUri@@YGJPAUIPropertyStore@@PAUIUri@@PAGPAPAU2@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ??1?$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QAE@XZ @ 0x6996F0D9 (--1-$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskM.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __fastcall CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(const WCHAR *a1, char **a2)
{
  PWSTR *v3; // esi
  int PackagesByPackageFamily; // eax
  bool v5; // sf
  int v6; // edi
  int v7; // eax
  LONG v8; // eax
  bool v9; // sf
  const WCHAR *v10; // ecx
  unsigned int v13; // [esp+0h] [ebp-34h]
  void **v14; // [esp+4h] [ebp-30h]
  void *v16; // [esp+14h] [ebp-20h] BYREF
  PWSTR *packageFullNames; // [esp+18h] [ebp-1Ch] BYREF
  WCHAR *buffer; // [esp+1Ch] [ebp-18h] BYREF
  UINT32 bufferLength; // [esp+20h] [ebp-14h] BYREF
  UINT32 count[3]; // [esp+24h] [ebp-10h] BYREF
  int v21; // [esp+30h] [ebp-4h]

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
      v6 = ULongLongToULong(4uLL, (unsigned int *)&v16);
      if ( v6 < 0 )
      {
LABEL_19:
        CoTaskMemFree(v3);
LABEL_20:
        v21 = 1;
        CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&buffer);
        v21 = -1;
        return v6;
      }
      v7 = CTCoAllocPolicy::Alloc((IMalloc *)1, 0, __PAIR64__(&packageFullNames, (unsigned int)v16), v13, v14);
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
        v10 = *v3;
        while ( *v10++ )
          ;
        v6 = _AllocStringWorker<CTCoAllocPolicy>(*v3, v10 - (*v3 + 1), v10 - (*v3 + 1), a2);
      }
    }
    goto LABEL_19;
  }
  return -2147023728;
}
