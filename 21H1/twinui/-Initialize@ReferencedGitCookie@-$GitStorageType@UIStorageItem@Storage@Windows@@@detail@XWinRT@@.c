/*
 * XREFs of ?Initialize@ReferencedGitCookie@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAUIStorageItem@Storage@Windows@@@Z @ 0x103FA8E9
 * Callers:
 *     ?Initialize@?$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAUIStorageItem@Storage@Windows@@@Z @ 0x103FA830 (-Initialize@-$GitStorageType@UIStorageItem@Storage@Windows@@@detail@XWinRT@@QAEJPAUIStorageItem@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QAEJXZ @ 0x101F75F6 (-Acquire@Git@Details@Internal@Windows@@QAEJXZ.c)
 */

HRESULT __thiscall XWinRT::detail::GitStorageType<Windows::Storage::IStorageItem>::ReferencedGitCookie::Initialize(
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
             &_GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
             (int)this + 4);
  return result;
}
