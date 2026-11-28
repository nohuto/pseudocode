/*
 * XREFs of ?OnEvent@CMouseGestureProvider@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x102B8810
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CMouseGestureProvider::OnEvent(
        CMouseGestureProvider *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  int v3; // eax

  v3 = *((_DWORD *)a3 + 1);
  if ( v3 == AsynchronousCancelEvent::AsynchronousCancel )
  {
    (*(void (__thiscall **)(_DWORD, char *))(*((_DWORD *)this - 1) + 16))(
      *(_DWORD *)(*((_DWORD *)this - 1) + 16),
      (char *)this - 4);
  }
  else if ( v3 == PointerPromotedEvent::PointerPromoted )
  {
    *((_BYTE *)this + 27) = 1;
  }
  return 0;
}
