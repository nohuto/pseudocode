/*
 * XREFs of ?Initialize@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEJPAUIInspectable@@@Z @ 0x102AD04A
 * Callers:
 *     ?Initialize@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEJPAUIInspectable@@@Z @ 0x100AF1F8 (-Initialize@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QAEJPAUIInspectable@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QAEJXZ @ 0x101F75F6 (-Acquire@Git@Details@Internal@Windows@@QAEJXZ.c)
 */

HRESULT __thiscall XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Initialize(
        Windows::Internal::Details::Git *this,
        int a2)
{
  HRESULT result; // eax

  result = Windows::Internal::Details::Git::Acquire(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, int, int, GUID *, int))(*(_DWORD *)dword_104400D8 + 12))(
             *(_DWORD *)(*(_DWORD *)dword_104400D8 + 12),
             dword_104400D8,
             a2,
             &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             (int)this + 4);
  return result;
}
