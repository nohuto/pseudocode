/*
 * XREFs of ?Initialize@CDeskHtmlProp@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69C7CB50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AAEJXZ @ 0x69C7CE2F (-_InitBackgroundTab@CDeskHtmlProp@@AAEJXZ.c)
 */

int __stdcall CDeskHtmlProp::Initialize(
        CDeskHtmlProp *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  int inited; // edi
  void *v6; // [esp+14h] [ebp-8h] BYREF

  inited = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)((char *)this - 24));
  if ( inited >= 0
    && (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 4))(
         ***((_DWORD ***)this + 4),
         *((_DWORD *)this + 4),
         &_GUID_000214e8_0000_0000_c000_000000000046,
         &v6) >= 0 )
  {
    inited = (*(int (__thiscall **)(_DWORD, void *, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, HKEY))(*(_DWORD *)v6 + 12))(
               *(_DWORD *)(*(_DWORD *)v6 + 12),
               v6,
               a2,
               a3,
               a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return inited;
}
