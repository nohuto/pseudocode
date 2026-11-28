/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHDC__@@P6GXUwindow_dc@wil@@@Z$1?close@23@SGX0@ZU?$integral_constant@I$0A@@wistd@@U23@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x102DD9E5
 * Callers:
 *     ?s_NotesBackgroundWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z @ 0x102FBDB0 (-s_NotesBackgroundWndProc@NotesManager@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?close@window_dc@wil@@SGXU12@@Z @ 0x102FB890 (-close@window_dc@wil@@SGXU12@@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (__stdcall *)(wil::window_dc),&public: static void wil::window_dc::close(wil::window_dc),wistd::integral_constant<unsigned int,0>,wil::window_dc,HDC__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDC__ *,void (__stdcall *)(wil::window_dc),&public: static void wil::window_dc::close(wil::window_dc),wistd::integral_constant<unsigned int,0>,wil::window_dc,HDC__ *,0,std::nullptr_t>>>(
        _DWORD *this)
{
  int result; // eax

  if ( *this )
    return wil::window_dc::close(*this, this[1]);
  return result;
}
