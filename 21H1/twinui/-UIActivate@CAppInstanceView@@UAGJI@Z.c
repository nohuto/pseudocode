/*
 * XREFs of ?UIActivate@CAppInstanceView@@UAGJI@Z @ 0x1030FDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CAppInstanceView::UIActivate(CAppInstanceView *this, unsigned int a2)
{
  int v2; // edi

  if ( a2 )
  {
    if ( a2 - 1 > 2 )
    {
      return -2147467259;
    }
    else
    {
      v2 = 0;
      (*(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(**((_DWORD **)this + 40) + 12))(
        *(_DWORD *)(**((_DWORD **)this + 40) + 12),
        *((_DWORD *)this + 40),
        1,
        0);
    }
  }
  else
  {
    v2 = 0;
    (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 40) + 12))(
      *(_DWORD *)(**((_DWORD **)this + 40) + 12),
      *((_DWORD *)this + 40),
      0,
      0);
  }
  return v2;
}
