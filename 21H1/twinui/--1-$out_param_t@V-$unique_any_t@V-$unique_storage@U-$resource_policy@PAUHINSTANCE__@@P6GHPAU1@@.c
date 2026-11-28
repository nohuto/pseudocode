/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHINSTANCE__@@P6GHPAU1@@Z$1?FreeLibrary@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QAE@XZ @ 0x1029873D
 * Callers:
 *     ?AddRefCurrentModule@details@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHINSTANCE__@@P6GHPAU1@@Z$1?FreeLibrary@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x10299E16 (-AddRefCurrentModule@details@wil@@YG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHI.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAUHINSTANCE__@@P6GHPAU1@@Z$1?FreeLibrary@@YGH0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHINSTANCE__@@@Z @ 0x1029F6A8 (-close_reset@-$resource_policy@PAUHINSTANCE__@@P6GHPAU1@@Z$1-FreeLibrary@@YGH0@ZU-$integral_cons.c)
 */

int __thiscall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (__stdcall *)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned int,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (__stdcall *)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned int,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>>(
        _DWORD *this)
{
  _DWORD *v1; // esi
  int v2; // edi
  int result; // eax

  if ( *((_BYTE *)this + 8) )
  {
    v1 = (_DWORD *)*this;
    v2 = this[1];
    if ( *(_DWORD *)*this )
      result = wil::details::resource_policy<HINSTANCE__ *,int (__stdcall *)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned int,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>::close_reset();
    *v1 = v2;
  }
  return result;
}
