/*
 * XREFs of ?get_dangerous_writeable_buffer@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAEPAGPAI@Z @ 0x69905199
 * Callers:
 *     ?SetWorkingDir@CShellExecute@@AAEJPBG@Z @ 0x69906131 (-SetWorkingDir@CShellExecute@@AAEJPBG@Z.c)
 *     ?SetFile@CShellExecute@@AAEJPBGH@Z @ 0x699066A9 (-SetFile@CShellExecute@@AAEJPBGH@Z.c)
 *     ?ValidateAndResolveFileIfNeeded@CShellExecute@@AAE?AW4TRYRESULT@@XZ @ 0x6997485F (-ValidateAndResolveFileIfNeeded@CShellExecute@@AAE-AW4TRYRESULT@@XZ.c)
 * Callees:
 *     <none>
 */

const WCHAR *__thiscall wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_dangerous_writeable_buffer(
        const WCHAR **this,
        _DWORD *a2)
{
  const WCHAR *v2; // edx
  const WCHAR *result; // eax

  if ( *this )
  {
    v2 = *this;
    while ( *v2++ )
      ;
    result = *this;
    *a2 = v2 - (*this + 1) + 1;
  }
  else
  {
    *a2 = 0;
    return &pszSubIdList;
  }
  return result;
}
