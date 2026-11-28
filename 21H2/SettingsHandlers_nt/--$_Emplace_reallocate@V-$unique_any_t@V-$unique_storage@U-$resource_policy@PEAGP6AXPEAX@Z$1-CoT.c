/*
 * XREFs of ??$_Emplace_reallocate@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAAPEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAV23@$$QEAV23@@Z @ 0x1802202E8
 * Callers:
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18021B690 (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x180038D3C (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     ?_Change_array@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAAXQEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@_K1@Z @ 0x180220098 (-_Change_array@-$vector@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-Co.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::_Emplace_reallocate<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v4; // rbx
  unsigned __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  size_t v12; // rax
  size_t v13; // rcx
  void *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  void *v18; // rax
  unsigned __int64 v19; // r14
  _QWORD *v20; // r8
  _QWORD *v21; // rcx
  _QWORD *v22; // r9
  unsigned __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned __int64 result; // rax
  __int64 v26; // rcx
  LPVOID *v27; // [rsp+20h] [rbp-38h]
  void *v28; // [rsp+60h] [rbp+8h]
  LPVOID *v29; // [rsp+68h] [rbp+10h]

  v4 = a2;
  v6 = (unsigned __int64)a2 - *a1;
  v7 = (__int64)(a1[1] - *a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
  v8 = v7 + 1;
  v9 = (__int64)(a1[2] - *a1) >> 3;
  v10 = v9 >> 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v7 + 1;
  }
  else
  {
    v11 = v7 + 1;
  }
  v12 = 8 * v11;
  if ( v11 > 0x1FFFFFFFFFFFFFFFLL )
    v12 = -1LL;
  if ( v12 >= 0x1000 )
  {
    v13 = v12 + 39;
    if ( v12 + 39 < v12 )
      v13 = -1LL;
    v14 = operator new(v13);
    if ( v14 )
    {
      v17 = ((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
      *(_QWORD *)(v17 - 8) = v14;
      goto LABEL_17;
    }
    v12 = _o__invalid_parameter_noinfo_noreturn(v16, v15);
    __debugbreak();
  }
  if ( v12 )
  {
    v18 = operator new(v12);
    v17 = (unsigned __int64)v18;
  }
  else
  {
    v17 = 0LL;
  }
LABEL_17:
  v28 = (void *)v17;
  v19 = v6 & 0xFFFFFFFFFFFFFFF8uLL;
  v27 = (LPVOID *)(v19 + v17 + 8);
  try
  {
    *(_QWORD *)(v19 + v17) = *a3;
    *a3 = 0LL;
    v29 = (LPVOID *)(v19 + v17);
    v20 = (_QWORD *)a1[1];
    v21 = (_QWORD *)*a1;
    v22 = (_QWORD *)v17;
    if ( v4 == v20 )
    {
      while ( v21 != v20 )
      {
        *v22 = *v21;
        *v21 = 0LL;
        ++v22;
        ++v21;
      }
    }
    else
    {
      if ( v21 != v4 )
      {
        do
        {
          *v22 = *v21;
          *v21 = 0LL;
          ++v22;
          ++v21;
        }
        while ( v21 != v4 );
        v20 = (_QWORD *)a1[1];
      }
      v29 = (LPVOID *)v17;
      if ( v4 != v20 )
      {
        v23 = v17 + v19 - (_QWORD)v4;
        do
        {
          *(_QWORD *)((char *)v4 + v23 + 8) = *v4;
          *v4++ = 0LL;
        }
        while ( v4 != v20 );
      }
    }
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::_Change_array(
      (__int64)a1,
      v17,
      v8,
      v11);
    result = v19 + *a1;
  }
  catch ( ... )
  {
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::_Destroy(
      v24,
      v29,
      v27);
    std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,CbsLanguageFeature>>>>>::deallocate(
      v26,
      v28,
      v11);
    throw;
  }
  return result;
}
