/*
 * XREFs of ?_AddIconToList@CIconListControl@@AAEJPAUIImageList@@PAG@Z @ 0x69B0DE15
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AAEJXZ @ 0x698BDD02 (-LoadImagelists@CIconListControl@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_GetCachedImageIndexW@12 @ 0x6991FB00 (_Shell_GetCachedImageIndexW@12.c)
 *     _ImageList_ReplaceIcon@12 @ 0x699552AB (_ImageList_ReplaceIcon@12.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     wistd::function_long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_::function_long___stdcall(unsigned_short___unsigned_int_unsigned_int__)___lambda_7731db93b1928843698d67bff20ca697__void_ @ 0x699900BB (wistd--function_long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_--funct_ea_699900BB.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHICON__@@P6GHPAU1@@Z$1?DestroyIcon@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHICON__@@XZ @ 0x69990257 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHICON__@@P6GHPAU1@@Z$1-DestroyIcon@@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6GJPAGIPAI@Z@wistd@@@Z @ 0x69B0C92C (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPA.c)
 */

int __thiscall CIconListControl::_AddIconToList(
        CIconListControl *this,
        struct IImageList *a2,
        unsigned __int16 *pszIconFile)
{
  void *v3; // eax
  int v4; // edi
  LPCWSTR v5; // esi
  int CachedImageIndexW; // eax
  int v7; // edi
  HRESULT (__stdcall *GetIcon)(IImageList *, int, UINT, HICON *); // ebx
  void **v9; // eax
  HICON v10; // eax
  int v12[18]; // [esp-48h] [ebp-84h] BYREF
  unsigned int v13; // [esp+0h] [ebp-3Ch]
  const char *v14; // [esp+4h] [ebp-38h]
  int v15; // [esp+8h] [ebp-34h]
  HLOCAL (__stdcall *v16)(HLOCAL); // [esp+10h] [ebp-2Ch] BYREF
  void *v17; // [esp+14h] [ebp-28h] BYREF
  unsigned __int16 *v18; // [esp+18h] [ebp-24h] BYREF
  CIconListControl *v19; // [esp+1Ch] [ebp-20h] BYREF
  int iIconIndex; // [esp+20h] [ebp-1Ch] BYREF
  HICON hicon; // [esp+24h] [ebp-18h] BYREF
  LPCWSTR pszIconPath; // [esp+28h] [ebp-14h] BYREF
  int v23; // [esp+38h] [ebp-4h]

  v19 = this;
  v17 = a2;
  pszIconPath = 0;
  iIconIndex = PathParseIconLocationW(pszIconFile);
  v23 = 0;
  v18 = pszIconFile;
  wistd::function_long___stdcall_unsigned_short___unsigned_int_unsigned_int____::function_long___stdcall_unsigned_short___unsigned_int_unsigned_int______lambda_7731db93b1928843698d67bff20ca697__void_(
    v12,
    (int)&v18);
  v3 = (void *)wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
                 (void **)&pszIconPath,
                 v12[0],
                 v12[1],
                 v12[2],
                 v12[3],
                 v12[4],
                 v12[5],
                 v12[6],
                 v12[7],
                 v12[8],
                 v12[9],
                 v12[10],
                 v12[11],
                 v12[12],
                 v12[13],
                 v12[14],
                 v12[15],
                 v12[16],
                 v12[17]);
  v4 = (int)v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\docpropcontrols.cpp",
      v3,
      v13,
      v14,
      v15);
    v5 = pszIconPath;
    goto LABEL_12;
  }
  v5 = pszIconPath;
  CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
  hicon = 0;
  v7 = CachedImageIndexW;
  LOBYTE(v23) = 1;
  GetIcon = a2->lpVtbl->GetIcon;
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (__stdcall *)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned int,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::put((void **)&hicon);
  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IImageList *, int, UINT, HICON *), void *, int, int, void **))GetIcon)(
         GetIcon,
         v17,
         v7,
         0x10000,
         v9);
  if ( v4 < 0 )
    goto LABEL_7;
  v10 = hicon;
  if ( hicon )
  {
    if ( ImageList_ReplaceIcon(*((HIMAGELIST *)v19 + 53), -1, hicon) == -1 )
    {
      v4 = -2147023728;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\docpropcontrols.cpp",
        (void *)v4,
        v13,
        v14,
        v15);
      v5 = pszIconPath;
      v10 = hicon;
      goto LABEL_10;
    }
    v10 = hicon;
  }
  v4 = 0;
LABEL_10:
  LOBYTE(v23) = 0;
  if ( v10 )
  {
    v19 = (CIconListControl *)v10;
    v17 = DestroyIcon;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v17, &v19);
  }
LABEL_12:
  v23 = -1;
  if ( v5 )
  {
    v16 = LocalFree;
    iIconIndex = (int)v5;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &iIconIndex);
  }
  return v4;
}
