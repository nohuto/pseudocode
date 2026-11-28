/*
 * XREFs of wil::details::ScopeExitFn__lambda_7d73c77ce983f31618209fbf5ee581b4___::_ScopeExitFn__lambda_7d73c77ce983f31618209fbf5ee581b4___ @ 0x101B73F9
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x101B8C2D (-HandleViewCreated@HostedApplicationExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Sh.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wil::details::ScopeExitFn__lambda_7d73c77ce983f31618209fbf5ee581b4___::_ScopeExitFn__lambda_7d73c77ce983f31618209fbf5ee581b4___(
        _BYTE *this)
{
  int result; // eax

  if ( this[4] )
  {
    this[4] = 0;
    return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)this + 196))(
             *(_DWORD *)(**(_DWORD **)this + 196),
             *(_DWORD *)this,
             0);
  }
  return result;
}
