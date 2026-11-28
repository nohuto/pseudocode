/*
 * XREFs of ?QueryActivatedApplication@CachedFileUpdateActivator@@UAGJABU_GUID@@PAPAX@Z @ 0x1033D3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CachedFileUpdateActivator::QueryActivatedApplication(
        CachedFileUpdateActivator *this,
        const struct _GUID *a2,
        void **a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, const struct _GUID *, void **))(**((_DWORD **)this + 9) + 68))(
           *(_DWORD *)(**((_DWORD **)this + 9) + 68),
           *((_DWORD *)this + 9),
           a2,
           a3);
}
