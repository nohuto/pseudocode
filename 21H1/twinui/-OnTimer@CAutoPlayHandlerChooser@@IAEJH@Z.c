/*
 * XREFs of ?OnTimer@CAutoPlayHandlerChooser@@IAEJH@Z @ 0x101CBB6D
 * Callers:
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IAEXHH@Z @ 0x101CC417 (-ShowTimeout@CAutoPlayHandlerChooser@@IAEXHH@Z.c)
 *     ?WndProc@CAutoPlayHandlerChooser@@UAEJIIJ@Z @ 0x101CCB70 (-WndProc@CAutoPlayHandlerChooser@@UAEJIIJ@Z.c)
 *     ?OnInitDialog@CAutoplayDialog@@MAEJIJ@Z @ 0x101CFE50 (-OnInitDialog@CAutoplayDialog@@MAEJIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge CAutoPlayHandlerChooser::OnTimer@<eax>(CAutoPlayHandlerChooser *this@<ecx>, int a2@<esi>, int a3)
{
  int v4; // eax
  HWND v5; // eax
  UINT_PTR v7; // [esp-4h] [ebp-8h]

  v4 = *((_DWORD *)this + 55);
  if ( v4 > 0 )
  {
    *((_DWORD *)this + 55) = v4 - 500;
  }
  else
  {
    LODWORD(v7) = a2;
    v5 = (HWND)(*(int (__thiscall **)(CAutoPlayHandlerChooser *, int))(*(_DWORD *)this + 136))(this, a3);
    KillTimer(v5, v7);
    (*(void (__thiscall **)(CAutoPlayHandlerChooser *, int))(*(_DWORD *)this + 100))(this, a3);
  }
  return 1;
}
