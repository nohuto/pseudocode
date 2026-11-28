/*
 * XREFs of ?_Reallocate_exactly@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAAX_K@Z @ 0x18021FFC0
 * Callers:
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18021B690 (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::_Reallocate_exactly(
        __int64 a1,
        unsigned __int64 a2)
{
  size_t v3; // rax
  size_t v4; // rcx
  void *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rdx
  _QWORD *v9; // r10
  _QWORD *v10; // r9
  _QWORD *v11; // rcx
  __int64 v12; // rcx

  v3 = 8 * a2;
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    v3 = -1LL;
  if ( v3 >= 0x1000 )
  {
    v4 = v3 + 39;
    if ( v3 + 39 < v3 )
      v4 = -1LL;
    v5 = operator new(v4);
    if ( v5 )
    {
      v8 = (_QWORD *)(((unsigned __int64)v5 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v8 - 1) = v5;
      goto LABEL_16;
    }
    v3 = _o__invalid_parameter_noinfo_noreturn(v7, v6);
    __debugbreak();
  }
  if ( v3 )
    v8 = operator new(v3);
  else
    v8 = 0LL;
LABEL_16:
  try
  {
    v9 = *(_QWORD **)(a1 + 8);
    v11 = *(_QWORD **)a1;
    v10 = v8;
    while ( v11 != v9 )
    {
      *v10 = *v11;
      *v11 = 0LL;
      ++v10;
      ++v11;
    }
    v12 = a1;
  }
  catch ( ... )
  {
    std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,CbsLanguageFeature>>>>>::deallocate(
      v12,
      v8,
      a2);
    throw;
  }
  return std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::_Change_array();
}
