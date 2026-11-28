/*
 * XREFs of ?Show@CAppCrusherPopup@@UAGJXZ @ 0x101B3DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CAppCrusherPopup::Show(CAppCrusherPopup *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 136))(
         *(_DWORD *)(**((_DWORD **)this + 3) + 136),
         *((_DWORD *)this + 3));
  if ( v1 < 0 )
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 3) + 84))(
      *(_DWORD *)(**((_DWORD **)this + 3) + 84),
      *((_DWORD *)this + 3),
      0);
  return v1;
}
