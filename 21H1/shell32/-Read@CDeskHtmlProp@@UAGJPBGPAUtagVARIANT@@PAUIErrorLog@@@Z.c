/*
 * XREFs of ?Read@CDeskHtmlProp@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x69C7CCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AAEJXZ @ 0x69C7CE2F (-_InitBackgroundTab@CDeskHtmlProp@@AAEJXZ.c)
 */

int __stdcall CDeskHtmlProp::Read(
        CDeskHtmlProp *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  int inited; // edi
  void *v6; // [esp+14h] [ebp-8h] BYREF

  inited = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)((char *)this - 32));
  if ( inited >= 0 )
  {
    inited = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 2))(
               ***((_DWORD ***)this + 2),
               *((_DWORD *)this + 2),
               &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               &v6);
    if ( inited >= 0 )
    {
      inited = (*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(*(_DWORD *)v6 + 12))(
                 *(_DWORD *)(*(_DWORD *)v6 + 12),
                 v6,
                 a2,
                 a3,
                 a4);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return inited;
}
