/*
 * XREFs of ?Switch@CAppCrusherCloseRequestedEventArgs@@UAGJH@Z @ 0x101B2D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CAppCrusherCloseRequestedEventArgs::Switch(CAppCrusherCloseRequestedEventArgs *this, int a2)
{
  char v2; // al

  v2 = *((_BYTE *)this + 33);
  *((_BYTE *)this + 33) = 1;
  if ( !v2
    && (!*((_BYTE *)this + 32)
     || !a2
     || (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 7) + 28))(
          *(_DWORD *)(**((_DWORD **)this + 7) + 28),
          *((_DWORD *)this + 7)) < 0) )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 7) + 176))(
      *(_DWORD *)(**((_DWORD **)this + 7) + 176),
      *((_DWORD *)this + 7));
  }
  return 0;
}
