/*
 * XREFs of ?_GetThumbnailPathFromFolderJPG@CFolderThumbnail@@AEAAJPEBGPEAPEAG@Z @ 0x1804A80E0
 * Callers:
 *     ?_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1804A7730 (-_AddItemToExtractionArray@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@KPEAV-$.c)
 *     ?_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x1804A82CC (-_GetThumbnails@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008FB68 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFolderThumbnail::_GetThumbnailPathFromFolderJPG(
        CFolderThumbnail *this,
        const unsigned __int16 *a2,
        LPVOID *a3)
{
  int v6; // ebx
  unsigned int v7; // edi
  PCWSTR *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  void *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-30h]
  PWSTR ppszPathOut; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v17[8]; // [rsp+40h] [rbp-10h] BYREF

  v6 = -2147467259;
  *a3 = 0LL;
  pv = 0LL;
  v7 = 0;
  v8 = (PCWSTR *)off_1806FF3A8;
  do
  {
    if ( *((_DWORD *)this + 16) )
      break;
    if ( v6 >= 0 )
      goto LABEL_14;
    ppszPathOut = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&ppszPathOut,
      0LL);
    if ( PathAllocCombine(a2, *v8, 1u, &ppszPathOut) >= 0
      && (unsigned int)PathFileExistsAndAttributesW(ppszPathOut, v17)
      && (v17[0] & 0x10) == 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &pv,
        0LL);
      v11 = -1LL;
      do
        ++v11;
      while ( ppszPathOut[v11] );
      v6 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, ppszPathOut, v11, v14, (char **)&pv);
    }
    if ( ppszPathOut )
      LocalFree(ppszPathOut);
    ++v7;
    ++v8;
  }
  while ( v7 < 2 );
  if ( v6 >= 0 )
  {
LABEL_14:
    v12 = 0LL;
    *a3 = pv;
    goto LABEL_16;
  }
  v12 = pv;
LABEL_16:
  if ( v12 )
    CoTaskMemFree(v12);
  return (unsigned int)v6;
}
