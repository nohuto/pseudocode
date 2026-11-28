/*
 * XREFs of ?IShellItem_GetString@@YGJPAUIShellItem@@ABU_tagpropertykey@@PAPAG@Z @ 0x698C4E1D
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@@PAPAUIShellItem@@PAPAG43@Z @ 0x698C3F70 (-v_IsAcceptableTarget@CTaskbandPin@@MAEHPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellLinkW@@W4PINNABLEFLAG@.c)
 *     ?IShellItem_GetEnterpriseId@@YGJPAUIShellItem@@PAPAG@Z @ 0x69AC79FF (-IShellItem_GetEnterpriseId@@YGJPAUIShellItem@@PAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge IShellItem_GetString@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IShellItem *a3,
        const struct _tagpropertykey *a4,
        unsigned __int16 **a5)
{
  int v5; // edi
  void *v8; // [esp+10h] [ebp-8h] BYREF

  a3->lpVtbl = 0;
  v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
         **a2,
         a2,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, void *, int, struct IShellItem *))(*(_DWORD *)v8 + 68))(
           *(_DWORD *)(*(_DWORD *)v8 + 68),
           v8,
           a1,
           a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return v5;
}
