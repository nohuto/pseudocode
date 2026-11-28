/*
 * XREFs of ?AvoidCurrentDirectory@@YGXPBG@Z @ 0x69C12399
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140 (-RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 *     ?_RemoveDirectory@CFSTransfer@@AAEJPBG@Z @ 0x69C19AD3 (-_RemoveDirectory@CFSTransfer@@AAEJPBG@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     _PathIsEqualOrSubFolder@8 @ 0x698DECB0 (_PathIsEqualOrSubFolder@8.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YGJAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6GJPAGIPAI@Z@wistd@@@Z @ 0x69921320 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXP.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     wistd::function_long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_::function_long___stdcall(unsigned_short___unsigned_int_unsigned_int__)___lambda_5260152fdd5075a1759100e7291de893__void_ @ 0x69983679 (wistd--function_long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_--function_long___s.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall AvoidCurrentDirectory(char *this)
{
  int v2; // eax
  PWSTR v3; // esi
  PWSTR v4; // ecx
  int v6[17]; // [esp+0h] [ebp-74h] BYREF
  size_t v7; // [esp+44h] [ebp-30h]
  PWSTR pszPath; // [esp+5Ch] [ebp-18h] BYREF
  LPCWCH lpString1[4]; // [esp+60h] [ebp-14h] BYREF
  int v10; // [esp+70h] [ebp-4h]

  lpString1[0] = 0;
  v10 = 0;
  LOBYTE(pszPath) = 0;
  wistd::function_long___stdcall_unsigned_short___unsigned_int_unsigned_int____::function_long___stdcall_unsigned_short___unsigned_int_unsigned_int______lambda_5260152fdd5075a1759100e7291de893__void_(
    v6,
    (int)pszPath);
  v2 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         (void (__stdcall *)(LPVOID))lpString1,
         v6[0],
         v6[1],
         v6[2],
         v6[3],
         v6[4],
         v6[5],
         v6[6],
         v6[7],
         v6[8],
         v6[9],
         v6[10],
         v6[11],
         v6[12],
         v6[13],
         v6[14],
         v6[15],
         v6[16],
         v7);
  v3 = (PWSTR)lpString1[0];
  if ( v2 >= 0 && PathIsEqualOrSubFolder((LPCWCH)this, lpString1[0]) )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pszPath,
      this,
      0xFFFFFFFF);
    if ( v3 )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v3);
    v3 = pszPath;
    lpString1[0] = pszPath;
    if ( pszPath )
    {
      v4 = pszPath + 1;
      while ( *v4++ )
        ;
      LODWORD(v7) = v4 - (pszPath + 2);
      PathCchRemoveFileSpec(pszPath, v7);
      SetCurrentDirectoryW(v3);
    }
  }
  v10 = -1;
  if ( v3 )
  {
    pszPath = v3;
    lpString1[0] = (LPCWCH)CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(lpString1, &pszPath);
  }
}
