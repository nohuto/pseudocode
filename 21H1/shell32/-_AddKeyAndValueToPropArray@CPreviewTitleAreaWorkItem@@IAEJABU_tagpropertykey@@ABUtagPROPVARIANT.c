/*
 * XREFs of ?_AddKeyAndValueToPropArray@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@@Z @ 0x69BED799
 * Callers:
 *     ?_AddFileCount@CPreviewTitleAreaWorkItem@@IAEJK@Z @ 0x69BED73C (-_AddFileCount@CPreviewTitleAreaWorkItem@@IAEJK@Z.c)
 *     ?_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIShellItem@@PAUIPropertyStore@@PAUIPropertyDescription@@@Z @ 0x69BEDC6A (-_AddTitleToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIShellItem@@PAUIPropertyStore@@PAUIPrope.c)
 *     ?_AddToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUIPropertyStoreCache@@@Z @ 0x69BEDD47 (-_AddToPropArray@CPreviewTitleAreaWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CPreviewTitleAreaWorkItem::_AddKeyAndValueToPropArray(
        CPreviewTitleAreaWorkItem *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        enum PROPDESC_VIEW_FLAGS a4)
{
  int v5; // edi
  int (__thiscall *v6)(_DWORD, _DWORD, const struct _tagpropertykey *, const struct tagPROPVARIANT *, int); // ecx

  v5 = -2147467259;
  if ( a3->vt || (a4 & 0x20) == 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *))(**((_DWORD **)this + 14) + 20))(
           *(_DWORD *)(**((_DWORD **)this + 14) + 20),
           *((_DWORD *)this + 14),
           a2);
    if ( v5 >= 0 )
    {
      v6 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *, const struct tagPROPVARIANT *, int))(**((_DWORD **)this + 12) + 44);
      v5 = v6(v6, *((_DWORD *)this + 12), a2, a3, 3);
      if ( v5 < 0 )
        (*(void (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *))(**((_DWORD **)this + 14) + 32))(
          *(_DWORD *)(**((_DWORD **)this + 14) + 32),
          *((_DWORD *)this + 14),
          a2);
    }
  }
  return v5;
}
