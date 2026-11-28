/*
 * XREFs of ?OnEvent@CRearrangeBehavior@@UAGJPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x102AFC40
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CRearrangeBehavior::OnEvent(
        CRearrangeBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  int v3; // ecx
  int v4; // edx
  int v5; // ecx

  if ( *((_BYTE *)this + 74) )
  {
    v3 = *((_DWORD *)a3 + 1);
    if ( v3 == RearrangeAutoScrollCompleteEvent::RearrangeAutoScrollComplete )
    {
      if ( *((_BYTE *)this + 33) && !*((_DWORD *)a3 + 3) )
      {
        v4 = *(_DWORD *)this;
        *((_BYTE *)this + 34) = 0;
        (*(void (__thiscall **)(CRearrangeBehavior *, char *, int))(v4 + 84))(this, (char *)this + 44, 1);
      }
    }
    else if ( v3 == RearrangeAutoScrollCancelEvent::RearrangeAutoScrollCancel )
    {
      if ( *((_BYTE *)this + 34) && !*((_DWORD *)a3 + 3) )
      {
        v5 = *(_DWORD *)this;
        *((_BYTE *)this + 97) = 1;
        (*(void (__thiscall **)(CRearrangeBehavior *, char *, int))(v5 + 84))(this, (char *)this + 44, 1);
      }
    }
    else if ( v3 == AsynchronousRearrangeEvent::AsynchronousRearrange )
    {
      DirectUI::Element::FireEvent(*((DirectUI::Element **)this + 7), (struct DirectUI::Event *)((char *)a3 + 20), 1, 0);
    }
  }
  return 0;
}
