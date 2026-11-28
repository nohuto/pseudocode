/*
 * XREFs of ?WaitForCommitCompletion@CSwitchThumbnailFactory@@UAGJXZ @ 0x1022B590
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CSwitchThumbnailFactory::WaitForCommitCompletion(CSwitchThumbnailFactory *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 5) + 24))(
           *(_DWORD *)(**((_DWORD **)this + 5) + 24),
           *((_DWORD *)this + 5));
}
