/*
 * XREFs of ?Destroy@CSnapAssistControllerBase@@UAGJXZ @ 0x10387E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CSnapAssistControllerBase::Destroy(CSnapAssistControllerBase *this)
{
  void (__thiscall *v1)(_DWORD, _DWORD, _DWORD); // ecx

  if ( *((_DWORD *)this + 14) )
  {
    v1 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 12) + 16);
    v1(v1, *((_DWORD *)this + 12), *((_DWORD *)this + 14));
    *((_DWORD *)this + 14) = 0;
  }
  return 0;
}
