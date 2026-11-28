/*
 * XREFs of ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AAEJPBGPAPAG@Z @ 0x69C45515
 * Callers:
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@KPAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x69C44D6D (-_AddItemToExtractionArray@CFolderThumbnail@@AAEJPAUIShellFolder2@@PBU_ITEMID_CHILD@@KPAV-$CDPA@.c)
 *     ?_GetThumbnails@CFolderThumbnail@@AAEJEAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x69C456AA (-_GetThumbnails@CFolderThumbnail@@AAEJEAAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShe.c)
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QAEJXZ @ 0x698A7C40 (-ShouldContinue@CRunnableTask@@QAEJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998A8FB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CFolderThumbnail::_GetThumbnailPathFromFolderJPG(
        CFolderThumbnail *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  CRunnableTask *v3; // eax
  int v4; // esi
  unsigned int i; // edi
  const WCHAR *v6; // edx
  PWSTR *v7; // eax
  char **v8; // eax
  int v9; // ecx
  const WCHAR *v10; // edx
  unsigned __int16 *v11; // eax
  void *v13; // [esp+14h] [ebp-28h] BYREF
  unsigned __int16 *v14; // [esp+18h] [ebp-24h] BYREF
  CFolderThumbnail *v15; // [esp+1Ch] [ebp-20h] BYREF
  const WCHAR *v16; // [esp+20h] [ebp-1Ch] BYREF
  _BYTE v17[4]; // [esp+24h] [ebp-18h] BYREF
  const WCHAR *v18; // [esp+28h] [ebp-14h] BYREF
  int v19; // [esp+38h] [ebp-4h]

  v3 = this;
  v15 = this;
  v4 = -2147467259;
  v14 = 0;
  *a3 = 0;
  v19 = 0;
  for ( i = 0; i < 2; ++i )
  {
    if ( CRunnableTask::ShouldContinue(v3) < 0 )
      break;
    if ( v4 >= 0 )
      goto LABEL_14;
    v18 = v6;
    LOBYTE(v19) = 1;
    v7 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v18);
    if ( PathAllocCombine(a2, off_69D4261C[i], 1u, v7) >= 0
      && PathFileExistsAndAttributesW(v18, v17)
      && (v17[0] & 0x10) == 0 )
    {
      v8 = (char **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v14);
      v10 = v18;
      v16 = v18 + 1;
      do
        LOWORD(v9) = *v10++;
      while ( (_WORD)v9 );
      v4 = _AllocStringWorker<CTCoAllocPolicy>(v18, v10 - v16, v9, v8);
    }
    v6 = 0;
    LOBYTE(v19) = 0;
    if ( v18 )
    {
      v16 = v18;
      v13 = LocalFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v16);
      v6 = 0;
    }
    v3 = v15;
  }
  if ( v4 >= 0 )
  {
LABEL_14:
    v11 = v14;
    v14 = (unsigned __int16 *)v6;
    *a3 = v11;
    goto LABEL_16;
  }
  v6 = v14;
LABEL_16:
  v19 = -1;
  if ( v6 )
  {
    v15 = (CFolderThumbnail *)v6;
    v13 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v15);
  }
  return v4;
}
