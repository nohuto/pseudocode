/*
 * XREFs of ?GetAdvancedDialog@CDeskHtmlProp@@UAGJPAPAUIAdvancedDialog@@@Z @ 0x69C7C9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AAEJXZ @ 0x69C7CE2F (-_InitBackgroundTab@CDeskHtmlProp@@AAEJXZ.c)
 */

int __stdcall CDeskHtmlProp::GetAdvancedDialog(CDeskHtmlProp *this, struct IAdvancedDialog **a2)
{
  int inited; // edi
  void *v4; // [esp+Ch] [ebp-8h] BYREF

  inited = -2147024809;
  if ( a2 )
  {
    *a2 = 0;
    inited = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)((char *)this - 28));
    if ( inited >= 0 )
    {
      inited = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 3))(
                 ***((_DWORD ***)this + 3),
                 *((_DWORD *)this + 3),
                 &_GUID_b34e525b_9eb4_433b_8e0f_019c4f21d7e7,
                 &v4);
      if ( inited >= 0 )
      {
        inited = (*(int (__thiscall **)(_DWORD, void *, struct IAdvancedDialog **))(*(_DWORD *)v4 + 20))(
                   *(_DWORD *)(*(_DWORD *)v4 + 20),
                   v4,
                   a2);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
      }
    }
  }
  return inited;
}
