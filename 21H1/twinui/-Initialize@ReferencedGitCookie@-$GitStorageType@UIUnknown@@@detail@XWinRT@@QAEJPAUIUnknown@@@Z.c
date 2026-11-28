/*
 * XREFs of ?Initialize@ReferencedGitCookie@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAUIUnknown@@@Z @ 0x10264C4A
 * Callers:
 *     ?Initialize@?$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAUIUnknown@@@Z @ 0x10264B7D (-Initialize@-$GitStorageType@UIUnknown@@@detail@XWinRT@@QAEJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QAEJXZ @ 0x101F75F6 (-Acquire@Git@Details@Internal@Windows@@QAEJXZ.c)
 */

HRESULT __thiscall XWinRT::detail::GitStorageType<IUnknown>::ReferencedGitCookie::Initialize(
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
             &_GUID_00000000_0000_0000_c000_000000000046,
             (int)this + 4);
  return result;
}
