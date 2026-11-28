/*
 * XREFs of ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x100B4D41
 * Callers:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?GetAcceptLanguage@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F7D30 (-GetAcceptLanguage@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8AD0 (-GetUILanguage@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YGJPBGPAPAG@Z @ 0x103E3420 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YGJPBGPAPAG@Z.c)
 *     ?_AppxUriToResourceUri@@YGJPAUIUri@@PBGPAPAG@Z @ 0x103E8E33 (-_AppxUriToResourceUri@@YGJPAUIUri@@PBGPAPAG@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __stdcall _AllocArray<unsigned short,CTCoAllocPolicy>(unsigned int a1, _DWORD *a2)
{
  int result; // eax
  unsigned int *v3; // [esp+0h] [ebp-Ch]
  unsigned int v4; // [esp+0h] [ebp-Ch]
  void **v5; // [esp+4h] [ebp-8h]
  void *v6; // [esp+8h] [ebp-4h] BYREF

  *a2 = 0;
  result = ULongLongToULong((int *)&v6, 2LL * a1, v3);
  if ( result >= 0 )
    return CTCoAllocPolicy::Alloc(v6, (unsigned int)a2, v4, v5);
  return result;
}
