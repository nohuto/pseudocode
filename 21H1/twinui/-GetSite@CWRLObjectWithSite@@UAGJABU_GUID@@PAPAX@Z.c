/*
 * XREFs of ?GetSite@CWRLObjectWithSite@@UAGJABU_GUID@@PAPAX@Z @ 0x10101420
 * Callers:
 *     ?PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UAGJXZ @ 0x10101380 (-PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CWRLObjectWithSite::GetSite(CWRLObjectWithSite *this, const struct _GUID *a2, void **a3)
{
  _DWORD **v3; // ecx

  *a3 = 0;
  v3 = (_DWORD **)*((_DWORD *)this + 2);
  if ( v3 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v3)(**v3, v3, a2, a3);
  else
    return -2147467259;
}
