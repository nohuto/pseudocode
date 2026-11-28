/*
 * XREFs of ?UnsubscribeFromServices@COverrideScaling@@UAGJPAUIServiceProvider@@@Z @ 0x10300530
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall COverrideScaling::UnsubscribeFromServices(COverrideScaling *this, struct IServiceProvider *a2)
{
  int v2; // edx

  v2 = *((_DWORD *)this + 17);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 16) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 16) + 16),
      *((_DWORD *)this + 16),
      v2);
  return 0;
}
