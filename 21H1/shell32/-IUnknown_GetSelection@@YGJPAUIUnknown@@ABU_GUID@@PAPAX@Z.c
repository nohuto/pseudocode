/*
 * XREFs of ?IUnknown_GetSelection@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A40DF3
 * Callers:
 *     ?DoRename@CDefView@@UAGJXZ @ 0x69A3D6C0 (-DoRename@CDefView@@UAGJXZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge IUnknown_GetSelection@<eax>(_DWORD **a1@<ecx>, struct IUnknown *a2, const struct _GUID *a3, void **a4)
{
  int v4; // edi
  void *v6; // [esp+8h] [ebp-8h] BYREF

  v4 = -2147467259;
  a2->__vftable = 0;
  if ( a1 )
  {
    v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
           **a1,
           a1,
           &_GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(int (__thiscall **)(_DWORD, void *, GUID *, struct IUnknown *))(*(_DWORD *)v6 + 16))(
             *(_DWORD *)(*(_DWORD *)v6 + 16),
             v6,
             &_GUID_0000010e_0000_0000_c000_000000000046,
             a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
  return v4;
}
