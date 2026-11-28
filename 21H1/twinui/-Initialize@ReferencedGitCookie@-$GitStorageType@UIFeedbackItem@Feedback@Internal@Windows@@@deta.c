/*
 * XREFs of ?Initialize@ReferencedGitCookie@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x10261F6A
 * Callers:
 *     ?Initialize@?$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAUIFeedbackItem@Feedback@Internal@Windows@@@Z @ 0x10261E9D (-Initialize@-$GitStorageType@UIFeedbackItem@Feedback@Internal@Windows@@@detail@XWinRT@@QAEJPAUIF.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QAEJXZ @ 0x101F75F6 (-Acquire@Git@Details@Internal@Windows@@QAEJXZ.c)
 */

HRESULT __thiscall XWinRT::detail::GitStorageType<Windows::Internal::Feedback::IFeedbackItem>::ReferencedGitCookie::Initialize(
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
             &_GUID_0de8dc84_5de4_4db8_ac8f_9fbbf602ba25,
             (int)this + 4);
  return result;
}
