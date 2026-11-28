/*
 * XREFs of ?ValidateAndResolveFileIfNeeded@CShellExecute@@AAE?AW4TRYRESULT@@XZ @ 0x6997485F
 * Callers:
 *     ?_DoExecute@CShellExecute@@AAEXXZ @ 0x6997467F (-_DoExecute@CShellExecute@@AAEXXZ.c)
 * Callees:
 *     ?get_dangerous_writeable_buffer@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QAEPAGPAI@Z @ 0x69905199 (-get_dangerous_writeable_buffer@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ?QualifyFileIfNeeded@CShellExecute@@AAE?AW4TRYRESULT@@XZ @ 0x69974580 (-QualifyFileIfNeeded@CShellExecute@@AAE-AW4TRYRESULT@@XZ.c)
 *     ?_ReportWin32@CShellExecute@@AAEHK@Z @ 0x69974823 (-_ReportWin32@CShellExecute@@AAEHK@Z.c)
 *     _SHValidateUNC@12 @ 0x69AA1E30 (_SHValidateUNC@12.c)
 */

int __thiscall CShellExecute::ValidateAndResolveFileIfNeeded(int this)
{
  const WCHAR *dangerous_writeable_buffer; // eax
  WCHAR *v3; // ebx
  int v4; // edi
  DWORD LastError; // eax
  DWORD v7; // [esp+Ch] [ebp-4h] BYREF

  dangerous_writeable_buffer = wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_dangerous_writeable_buffer(
                                 (const WCHAR **)(this + 148),
                                 &v7);
  v3 = (WCHAR *)dangerous_writeable_buffer;
  v4 = 2;
  if ( v7
    && PathIsUNCW(dangerous_writeable_buffer)
    && (*(_DWORD *)(this + 44) & 0x40000000) == 0
    && !SHValidateUNC(*(HWND *)(this + 68), v3, *(_DWORD *)(this + 72)) )
  {
    v4 = 0;
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError == 50 )
    {
      if ( PathIsUNCW(v3) && SHValidateUNC(*(HWND *)(this + 68), v3, 6u) )
      {
        *(_DWORD *)(this + 112) = 1;
        v4 = 1;
        goto LABEL_3;
      }
      LastError = v7;
    }
    CShellExecute::_ReportWin32((CShellExecute *)this, LastError);
  }
LABEL_3:
  if ( v4 && !*(_DWORD *)(this + 40) )
  {
    if ( *(_DWORD *)(this + 148) )
    {
      return CShellExecute::QualifyFileIfNeeded(this);
    }
    else
    {
      *(_DWORD *)(this + 92) = 87;
      v4 = 0;
      *(_DWORD *)(this + 124) = 1;
    }
  }
  return v4;
}
