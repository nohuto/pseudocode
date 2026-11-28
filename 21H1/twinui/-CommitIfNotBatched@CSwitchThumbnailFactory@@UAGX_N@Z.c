/*
 * XREFs of ?CommitIfNotBatched@CSwitchThumbnailFactory@@UAGX_N@Z @ 0x1022B210
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __stdcall CSwitchThumbnailFactory::CommitIfNotBatched(CSwitchThumbnailFactory *this, int a2)
{
  (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 5) + 20))(
    *(_DWORD *)(**((_DWORD **)this + 5) + 20),
    *((_DWORD *)this + 5),
    a2);
}
