/*
 * XREFs of ?GetSite@CDeskHtmlProp@@UAGJABU_GUID@@PAPAX@Z @ 0x69C7CAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AAEJXZ @ 0x69C7CE2F (-_InitBackgroundTab@CDeskHtmlProp@@AAEJXZ.c)
 */

int __stdcall CDeskHtmlProp::GetSite(CDeskHtmlProp *this, const struct _GUID *a2, void **a3)
{
  int inited; // edi
  void *v5; // [esp+10h] [ebp-8h] BYREF

  *a3 = 0;
  inited = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)((char *)this - 20));
  if ( inited >= 0 )
  {
    inited = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 5))(
               ***((_DWORD ***)this + 5),
               *((_DWORD *)this + 5),
               &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
               &v5);
    if ( inited >= 0 )
    {
      inited = (*(int (__thiscall **)(_DWORD, void *, const struct _GUID *, void **))(*(_DWORD *)v5 + 16))(
                 *(_DWORD *)(*(_DWORD *)v5 + 16),
                 v5,
                 a2,
                 a3);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
  }
  return inited;
}
