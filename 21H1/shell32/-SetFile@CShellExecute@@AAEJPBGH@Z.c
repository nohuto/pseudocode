/*
 * XREFs of ?SetFile@CShellExecute@@AAEJPBGH@Z @ 0x699066A9
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAEJPBG@Z @ 0x6990510F (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXP.c)
 *     ?get_dangerous_writeable_buffer@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAEPAGPAI@Z @ 0x69905199 (-get_dangerous_writeable_buffer@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?_PathClean@@YGXPAGI@Z @ 0x699051D7 (-_PathClean@@YGXPAGI@Z.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@$0BAA@@wil@@YGJAAV?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@V?$function@$$A6GJPAGIPAI@Z@wistd@@@Z @ 0x699062D5 (--$AdaptFixedSizeToAllocatedResult@V-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CShellExecute::SetFile(CShellExecute *this, const unsigned __int16 *a2, int a3)
{
  PCWSTR *v4; // ebx
  void *v5; // eax
  PCWSTR v7; // eax
  void *v8; // edi
  WCHAR *dangerous_writeable_buffer; // eax
  const WCHAR *v10; // esi
  char v11; // [esp-48h] [ebp-60h]
  int v12; // [esp-44h] [ebp-5Ch]
  int v13[16]; // [esp-40h] [ebp-58h] BYREF
  unsigned int v14; // [esp+0h] [ebp-18h]
  const char *v15; // [esp+4h] [ebp-14h]
  int v16; // [esp+8h] [ebp-10h]
  int v17; // [esp+Ch] [ebp-Ch] BYREF
  void *v18; // [esp+10h] [ebp-8h]
  const unsigned __int16 *v19; // [esp+14h] [ebp-4h] BYREF

  if ( a2 && *a2 )
  {
    v4 = (PCWSTR *)((char *)this + 148);
    if ( (*((_DWORD *)this + 25) & 0x200) != 0 )
    {
      v19 = a2;
      v5 = (void *)wil::AdaptFixedSizeToAllocatedResult<wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,256>(
                     (char *)this + 148,
                     v11,
                     v12,
                     (int)&off_6980D7F0,
                     (int)&v19,
                     v13[2],
                     v13[3],
                     v13[4],
                     v13[5],
                     v13[6],
                     v13[7],
                     v13[8],
                     v13[9],
                     v13[10],
                     v13[11],
                     v13[12],
                     v13[13],
                     (int)v13,
                     v13[15]);
      v18 = v5;
      if ( (int)v5 < 0 )
      {
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
          v5,
          v14,
          v15,
          v16);
        return v18;
      }
    }
    else
    {
      v5 = (void *)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
                     (int *)this + 37,
                     (int)a2);
      v18 = v5;
      if ( (int)v5 < 0 )
        goto LABEL_5;
    }
    if ( !*((_DWORD *)this + 26) )
    {
      if ( UrlIsW(*v4, URLIS_URL) || (v7 = *v4, **v4 == 58) && v7[1] == 58 && v7[2] == 123 )
      {
        *((_DWORD *)this + 28) = 1;
        *((_DWORD *)this + 27) = 1;
      }
    }
    if ( a3 )
    {
      v8 = (void *)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
                     (int *)this + 38,
                     (int)&a2[wcslen(a2) + 1]);
      if ( (int)v8 < 0 )
        goto LABEL_15;
    }
  }
  else if ( !*((_DWORD *)this + 10) )
  {
    v8 = (void *)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
                   (int *)this + 37,
                   *((_DWORD *)this + 36));
    if ( (int)v8 < 0 )
    {
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
        v8,
        v14,
        v15,
        v16);
      return v8;
    }
  }
  if ( *((_DWORD *)this + 37) )
  {
    dangerous_writeable_buffer = (WCHAR *)wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_dangerous_writeable_buffer(
                                            (const WCHAR **)this + 37,
                                            &v17);
    v10 = dangerous_writeable_buffer;
    if ( v17 )
    {
      PathUnquoteSpacesW(dangerous_writeable_buffer);
      _PathClean(v10, v17);
    }
  }
  return 0;
}
