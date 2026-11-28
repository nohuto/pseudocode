/*
 * XREFs of ?SetWorkingDir@CShellExecute@@AAEJPBG@Z @ 0x69906131
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAEJPBG@Z @ 0x6990510F (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXP.c)
 *     ?get_dangerous_writeable_buffer@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAEPAGPAI@Z @ 0x69905199 (-get_dangerous_writeable_buffer@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YGJAAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@V?$function@$$A6GJPAGIPAI@Z@wistd@@@Z @ 0x699062D5 (--$AdaptFixedSizeToAllocatedResult@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?PathIsAbsolute@@YGHPBG@Z @ 0x699603A1 (-PathIsAbsolute@@YGHPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     wistd::function_long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_::function_long___stdcall(unsigned_short___unsigned_int_unsigned_int__)___lambda_5260152fdd5075a1759100e7291de893__void_ @ 0x69983679 (wistd--function_long___stdcall(unsigned_short___unsigned_int_unsigned_int__)_--function_long___s.c)
 *     ??$GetFullPathNameW@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YGJPBGAAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@PAPBG@Z @ 0x69A3687A (--$GetFullPathNameW@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 */

void *__thiscall CShellExecute::SetWorkingDir(CShellExecute *this, const unsigned __int16 *a2)
{
  int *v3; // esi
  void *v4; // edi
  int v6; // ecx
  WCHAR *dangerous_writeable_buffer; // eax
  char v8; // [esp-48h] [ebp-274h]
  int v9; // [esp-44h] [ebp-270h]
  int v10; // [esp-40h] [ebp-26Ch] BYREF
  int v11; // [esp-3Ch] [ebp-268h]
  int v12; // [esp-38h] [ebp-264h]
  int v13; // [esp-34h] [ebp-260h]
  int v14; // [esp-30h] [ebp-25Ch]
  int v15; // [esp-2Ch] [ebp-258h]
  int v16; // [esp-28h] [ebp-254h]
  int v17; // [esp-24h] [ebp-250h]
  int v18; // [esp-20h] [ebp-24Ch]
  int v19; // [esp-1Ch] [ebp-248h]
  int v20; // [esp-18h] [ebp-244h]
  int v21; // [esp-14h] [ebp-240h]
  int v22; // [esp-10h] [ebp-23Ch]
  int v23; // [esp-Ch] [ebp-238h]
  int *v24; // [esp-8h] [ebp-234h]
  int v25; // [esp-4h] [ebp-230h]
  const unsigned __int16 *v26; // [esp+0h] [ebp-22Ch]
  const char *v27; // [esp+4h] [ebp-228h]
  int v28; // [esp+8h] [ebp-224h]
  int v29; // [esp+10h] [ebp-21Ch] BYREF
  const unsigned __int16 *v30; // [esp+14h] [ebp-218h] BYREF
  WCHAR Buffer[262]; // [esp+18h] [ebp-214h] BYREF

  if ( !a2 || !*a2 )
  {
    LOBYTE(v30) = 0;
    wistd::function_long___stdcall_unsigned_short___unsigned_int_unsigned_int____::function_long___stdcall_unsigned_short___unsigned_int_unsigned_int______lambda_5260152fdd5075a1759100e7291de893__void_(v30);
    v3 = (int *)((char *)this + 144);
    v4 = (void *)wil::AdaptFixedSizeToAllocatedResult<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,256>(
                   v8,
                   v9,
                   v10,
                   v11,
                   v12,
                   v13,
                   v14,
                   v15,
                   v16,
                   v17,
                   v18,
                   v19,
                   v20,
                   v21,
                   v22,
                   v23,
                   v24,
                   v25);
    if ( (int)v4 < 0 )
      goto LABEL_5;
LABEL_14:
    if ( !PathIsDirectoryW((LPCWSTR)*v3) )
    {
      GetWindowsDirectoryW(Buffer, 0x104u);
      wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
        v3,
        (int)Buffer);
    }
    return 0;
  }
  if ( (*((_DWORD *)this + 25) & 0x200) != 0 )
  {
    v30 = a2;
    v3 = (int *)((char *)this + 144);
    v24 = &v10;
    v4 = (void *)((void *(__stdcall *)(char, int, int (__thiscall **)(void *, char), const unsigned __int16 **, int, int, int, int, int, int, int, int, int, int, int, int))wil::AdaptFixedSizeToAllocatedResult<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,256>)(
                   v8,
                   v9,
                   &off_6980D7F0,
                   &v30,
                   v12,
                   v13,
                   v14,
                   v15,
                   v16,
                   v17,
                   v18,
                   v19,
                   v20,
                   v21,
                   v22,
                   v23);
    if ( (int)v4 < 0 )
    {
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        v4,
        (unsigned int)v26,
        v27,
        v28);
      return v4;
    }
  }
  else
  {
    v3 = (int *)((char *)this + 144);
    v4 = (void *)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
                   (int *)this + 36,
                   (int)a2);
    if ( (int)v4 < 0 )
      goto LABEL_5;
  }
  if ( !PathIsDirectoryW((LPCWSTR)*v3) || !StrCmpICW((LPCWSTR)*v3, L".\\") )
  {
    if ( PathGetDriveNumberW((LPCWSTR)*v3) < 0 )
    {
      LOBYTE(v30) = 0;
      wistd::function_long___stdcall_unsigned_short___unsigned_int_unsigned_int____::function_long___stdcall_unsigned_short___unsigned_int_unsigned_int______lambda_5260152fdd5075a1759100e7291de893__void_(v30);
      v4 = (void *)wil::AdaptFixedSizeToAllocatedResult<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,256>(
                     v8,
                     v9,
                     v10,
                     v11,
                     v12,
                     v13,
                     v14,
                     v15,
                     v16,
                     v17,
                     v18,
                     v19,
                     v20,
                     v21,
                     v22,
                     v23,
                     v24,
                     v25);
      if ( (int)v4 < 0 )
        goto LABEL_5;
    }
    else
    {
      dangerous_writeable_buffer = (WCHAR *)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_dangerous_writeable_buffer(
                                              (const WCHAR **)v3,
                                              &v29);
      PathStripToRootW(dangerous_writeable_buffer);
    }
    goto LABEL_14;
  }
  if ( !PathIsAbsolute(v26) )
  {
    v4 = (void *)wil::GetFullPathNameW<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,256>(v6);
    if ( (int)v4 < 0 )
      goto LABEL_5;
    goto LABEL_14;
  }
  return 0;
}
