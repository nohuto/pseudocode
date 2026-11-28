/*
 * XREFs of ?Initialize@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1021CA92
 * Callers:
 *     ?Initialize@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QAEJPAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1021C9D9 (-Initialize@-$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QAEJXZ @ 0x101F75F6 (-Acquire@Git@Details@Internal@Windows@@QAEJXZ.c)
 */

HRESULT __thiscall XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Initialize(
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
             &_GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552,
             (int)this + 4);
  return result;
}
