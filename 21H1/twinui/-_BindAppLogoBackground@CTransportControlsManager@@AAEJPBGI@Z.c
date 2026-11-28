/*
 * XREFs of ?_BindAppLogoBackground@CTransportControlsManager@@AAEJPBGI@Z @ 0x103C9D12
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_0a8f2129e7cab6b606d4c78e46ab6234__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT @ 0x103C8250 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_0a8f2129e7cab6b606d4c78e46ab6_ea_103C8250.c)
 * Callees:
 *     ?Mtc_GetLogoBackground@@YGJPBGPAK@Z @ 0x103CBFFD (-Mtc_GetLogoBackground@@YGJPBGPAK@Z.c)
 */

int __thiscall CTransportControlsManager::_BindAppLogoBackground(
        HWND *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  int result; // eax
  bool v5; // sf
  WPARAM v6; // [esp-8h] [ebp-10h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-8h]
  LPARAM v8; // [esp+0h] [ebp-8h]

  result = Mtc_GetLogoBackground(v7, 0);
  if ( result >= 0 )
  {
    HIDWORD(v6) = HIDWORD(v8);
    LODWORD(v6) = 0;
    if ( PostMessageW(*this, 0x409u, v6, v8) )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      v5 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v5 = result < 0;
      }
      if ( !v5 )
        return -2147467259;
    }
  }
  return result;
}
