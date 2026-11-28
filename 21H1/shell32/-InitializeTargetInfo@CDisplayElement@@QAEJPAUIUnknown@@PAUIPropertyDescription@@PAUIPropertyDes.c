/*
 * XREFs of ?InitializeTargetInfo@CDisplayElement@@QAEJPAUIUnknown@@PAUIPropertyDescription@@PAUIPropertyDescriptionPriv@@W4TARGETINFO_DRAWING_OPTIONS_FLAGS@@@Z @ 0x698BCCBB
 * Callers:
 *     ?_AddRestingControl@CMetadataElement@@AAEJXZ @ 0x698BCC38 (-_AddRestingControl@CMetadataElement@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AddDisplayText@CDisplayElement@@IAEJPAUIPropertyDescription@@@Z @ 0x698BCE4C (-_AddDisplayText@CDisplayElement@@IAEJPAUIPropertyDescription@@@Z.c)
 *     ?_AddDrawControl@CDisplayElement@@IAEJPAUIPropertyDescription@@ABU_GUID@@@Z @ 0x698BE786 (-_AddDrawControl@CDisplayElement@@IAEJPAUIPropertyDescription@@ABU_GUID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __thiscall CDisplayElement::InitializeTargetInfo(
        int this,
        IUnknown *punk,
        struct IPropertyDescription *a3,
        int a4,
        char a5)
{
  struct IPropertyDescription *v5; // ebx
  const unsigned __int16 *v7; // eax
  int (__thiscall *v8)(_DWORD, int, int, struct _GUID *); // esi
  int v9; // ebx
  size_t v11; // [esp+8h] [ebp-2Ch]
  struct _GUID Buf1; // [esp+20h] [ebp-14h] BYREF

  v5 = a3;
  *(_DWORD *)(this + 140) = a5 & 1;
  IUnknown_Set((IUnknown **)(this + 136), punk);
  DirectUI::Element::SetAccessible((DirectUI::Element *)this, 1);
  DirectUI::Element::SetAccRole((DirectUI::Element *)this, 42);
  DirectUI::Element::SetAccState((DirectUI::Element *)this, *(_DWORD *)(this + 140) != 0 ? 64 : 0x100000);
  v7 = L"PreviewMetadataControlReadOnly";
  if ( !*(_DWORD *)(this + 140) )
    v7 = L"PreviewMetadataControlEditable";
  DirectUI::Element::SetID((DirectUI::Element *)this, v7);
  DirectUI::Element::SetActive((DirectUI::Element *)this, 2 * (*(_DWORD *)(this + 140) == 0) + 1);
  if ( (a5 & 2) == 0 )
  {
    v8 = *(int (__thiscall **)(_DWORD, int, int, struct _GUID *))(*(_DWORD *)a4 + 12);
    if ( *(_DWORD *)(this + 140) )
    {
      if ( v8(v8, a4, 0, &Buf1) >= 0 )
      {
        LODWORD(v11) = 16;
        if ( memcmp(&Buf1, &GUID_NULL, v11) )
        {
          v9 = CDisplayElement::_AddDrawControl((CDisplayElement *)this, a3, &Buf1);
          goto LABEL_9;
        }
      }
    }
    else if ( v8(v8, a4, 1, &Buf1) >= 0 )
    {
      LODWORD(v11) = 16;
      if ( memcmp(&Buf1, &GUID_NULL, v11) )
      {
        v9 = CDisplayElement::_AddDrawControl((CDisplayElement *)this, a3, &Buf1);
        if ( v9 < 0 )
          goto LABEL_15;
        (*(void (__thiscall **)(_DWORD, _DWORD, int, int))(**(_DWORD **)(this + 144) + 36))(
          *(_DWORD *)(**(_DWORD **)(this + 144) + 36),
          *(_DWORD *)(this + 144),
          8,
          8);
LABEL_9:
        if ( v9 >= 0 )
        {
LABEL_10:
          v5 = a3;
          return CDisplayElement::_AddDisplayText((CDisplayElement *)this, v5);
        }
LABEL_15:
        *(_DWORD *)(this + 140) = 1;
        goto LABEL_10;
      }
    }
  }
  return CDisplayElement::_AddDisplayText((CDisplayElement *)this, v5);
}
