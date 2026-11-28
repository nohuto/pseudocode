/*
 * XREFs of ?OnInput@CMouseGestureProvider@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x102B8860
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CMouseGestureProvider::OnInput(
        CMouseGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  if ( *((_BYTE *)this + 24) && *((_DWORD *)a3 + 2) <= 1u && !*((_DWORD *)a3 + 3) && *((_BYTE *)a3 + 32) == 1 )
  {
    switch ( *((_DWORD *)a3 + 4) )
    {
      case 1:
        (*(void (__thiscall **)(char *, struct DirectUI::InputEvent *))(*((_DWORD *)this - 1) + 36))(
          (char *)this - 4,
          a3);
        break;
      case 2:
        (*(void (__thiscall **)(char *, struct DirectUI::InputEvent *))(*((_DWORD *)this - 1) + 44))(
          (char *)this - 4,
          a3);
        break;
      case 3:
        (*(void (__thiscall **)(char *, struct DirectUI::InputEvent *))(*((_DWORD *)this - 1) + 40))(
          (char *)this - 4,
          a3);
        break;
      case 7:
        (*(void (__thiscall **)(char *, struct DirectUI::InputEvent *))(*((_DWORD *)this - 1) + 48))(
          (char *)this - 4,
          a3);
        break;
    }
  }
  return 0;
}
