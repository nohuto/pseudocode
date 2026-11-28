/*
 * XREFs of ?WndProc@CAutoPlayHandlerChooser@@UAEJIIJ@Z @ 0x101CCB70
 * Callers:
 *     ?WndProc@CAutoplayDialog@@MAEJIIJ@Z @ 0x101D19F0 (-WndProc@CAutoplayDialog@@MAEJIIJ@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?OnTimer@CAutoPlayHandlerChooser@@IAEJH@Z @ 0x101CBB6D (-OnTimer@CAutoPlayHandlerChooser@@IAEJH@Z.c)
 */

int __userpurge CAutoPlayHandlerChooser::WndProc@<eax>(
        CAutoPlayHandlerChooser *this@<ecx>,
        int a2@<esi>,
        UINT Msg,
        WPARAM wParam)
{
  int v4; // ebx
  int v5; // eax
  HWND v6; // eax
  LPARAM v9; // [esp+0h] [ebp-Ch]

  v4 = 0;
  switch ( Msg )
  {
    case 0x113u:
      return CAutoPlayHandlerChooser::OnTimer(this, a2, wParam);
    case 0x406u:
      (*(void (__thiscall **)(CAutoPlayHandlerChooser *))(*(_DWORD *)this + 40))(this);
      return v4;
    case 0x407u:
      (*(void (__thiscall **)(CAutoPlayHandlerChooser *, bool))(*(_DWORD *)this + 36))(this, (_DWORD)wParam == 1);
      break;
    default:
      v5 = *(_DWORD *)this;
      if ( Msg != 1032 )
      {
        v6 = (HWND)(*(int (__thiscall **)(CAutoPlayHandlerChooser *))(v5 + 136))(this);
        return DefWindowProcW(v6, Msg, wParam, v9);
      }
      (*(void (__thiscall **)(CAutoPlayHandlerChooser *))(v5 + 76))(this);
      break;
  }
  return v4;
}
