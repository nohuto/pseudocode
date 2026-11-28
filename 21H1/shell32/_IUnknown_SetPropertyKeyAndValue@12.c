/*
 * XREFs of _IUnknown_SetPropertyKeyAndValue@12 @ 0x69CB896F
 * Callers:
 *     ?GetSubItemControl@CListViewHost@@UAGJHHABU_GUID@@PAPAX@Z @ 0x69C023C0 (-GetSubItemControl@CListViewHost@@UAGJHHABU_GUID@@PAPAX@Z.c)
 *     ?_OnBeginPropertyEdit@CListViewHost@@AAEJHABU_tagpropertykey@@W4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C05577 (-_OnBeginPropertyEdit@CListViewHost@@AAEJHABU_tagpropertykey@@W4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE40E (-CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 */

int __userpurge IUnknown_SetPropertyKeyAndValue@<eax>(_DWORD **a1@<ecx>, int a2@<esi>, int a3)
{
  int PropertyValue; // edi
  const struct _GUID *v6; // [esp+0h] [ebp-10h]
  void **v7; // [esp+4h] [ebp-Ch]
  void *v8; // [esp+8h] [ebp-8h] BYREF
  void *v9; // [esp+Ch] [ebp-4h] BYREF

  PropertyValue = 0;
  if ( a1 )
  {
    PropertyValue = CreatePropertyValue(
                      &_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                      (const struct _tagpropertykey *)&v8,
                      v6,
                      v7);
    if ( PropertyValue >= 0 )
    {
      PropertyValue = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **, int))**a1)(
                        **a1,
                        a1,
                        &_GUID_6e71a510_732a_4557_9596_a827e36daf8f,
                        &v9,
                        a2);
      if ( PropertyValue >= 0 )
      {
        PropertyValue = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v9 + 44))(
                          *(_DWORD *)(*(_DWORD *)v9 + 44),
                          v9,
                          v8);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
  }
  return PropertyValue;
}
