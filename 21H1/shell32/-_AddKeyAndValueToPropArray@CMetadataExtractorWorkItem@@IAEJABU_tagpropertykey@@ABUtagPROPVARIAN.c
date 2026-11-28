/*
 * XREFs of ?_AddKeyAndValueToPropArray@CMetadataExtractorWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@W4PROPDESC_VIEW_FLAGS@@H@Z @ 0x69BEB12E
 * Callers:
 *     ?_AddTitleToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIShellItem@@PAUIPropertyStore@@PAUIPropertyDescription@@@Z @ 0x69A0EED0 (-_AddTitleToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIShellItem@@PAUIPropertyStore@@PAUIProp.c)
 *     ?_AddFileCount@CMetadataExtractorWorkItem@@IAEJK@Z @ 0x69BEB0DB (-_AddFileCount@CMetadataExtractorWorkItem@@IAEJK@Z.c)
 *     ?_AddToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAUIPropertyStoreCache@@PAH@Z @ 0x69BEB714 (-_AddToPropArray@CMetadataExtractorWorkItem@@IAEJPAUIPropertyStore@@PAUIPropertyDescription@@PAU.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CMetadataExtractorWorkItem::_AddKeyAndValueToPropArray(
        CMetadataExtractorWorkItem *this,
        const struct _tagpropertykey *a2,
        const struct tagPROPVARIANT *a3,
        enum PROPDESC_VIEW_FLAGS a4,
        int a5)
{
  int v6; // edi
  int (__thiscall *v7)(_DWORD, _DWORD, const struct _tagpropertykey *, const struct tagPROPVARIANT *, int); // ecx

  v6 = -2147467259;
  if ( a3->vt || (a4 & 0x20) == 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *))(**((_DWORD **)this + 14) + 20))(
           *(_DWORD *)(**((_DWORD **)this + 14) + 20),
           *((_DWORD *)this + 14),
           a2);
    if ( v6 >= 0 )
    {
      v7 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *, const struct tagPROPVARIANT *, int))(**((_DWORD **)this + 12) + 44);
      v6 = v7(v7, *((_DWORD *)this + 12), a2, a3, a5 != 0 ? 3 : 0);
      if ( v6 < 0 )
        (*(void (__thiscall **)(_DWORD, _DWORD, const struct _tagpropertykey *))(**((_DWORD **)this + 14) + 32))(
          *(_DWORD *)(**((_DWORD **)this + 14) + 32),
          *((_DWORD *)this + 14),
          a2);
    }
  }
  return v6;
}
