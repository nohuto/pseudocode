/*
 * XREFs of ?OnEvent@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180019BD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRearrangeBehavior::OnEvent(
        CRearrangeBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v4; // rax

  if ( !*((_BYTE *)this + 110) )
    return 0LL;
  v4 = *((_QWORD *)a3 + 1);
  if ( v4 == RearrangeAutoScrollCompleteEvent::RearrangeAutoScrollComplete )
  {
    if ( !*((_BYTE *)this + 49) || *((_DWORD *)a3 + 5) )
      return 0LL;
    *((_BYTE *)this + 50) = 0;
    goto LABEL_11;
  }
  if ( v4 == RearrangeAutoScrollCancelEvent::RearrangeAutoScrollCancel )
  {
    if ( !*((_BYTE *)this + 50) || *((_DWORD *)a3 + 5) )
      return 0LL;
    *((_BYTE *)this + 129) = 1;
LABEL_11:
    LOBYTE(a3) = 1;
    (*(void (__fastcall **)(CRearrangeBehavior *, char *, struct DirectUI::Event *))(*(_QWORD *)this + 168LL))(
      this,
      (char *)this + 60,
      a3);
    return 0LL;
  }
  if ( v4 == AsynchronousRearrangeEvent::AsynchronousRearrange )
    DirectUI::Element::FireEvent(*((DirectUI::Element **)this + 5), (struct DirectUI::Event *)((char *)a3 + 32), 1, 0);
  return 0LL;
}
