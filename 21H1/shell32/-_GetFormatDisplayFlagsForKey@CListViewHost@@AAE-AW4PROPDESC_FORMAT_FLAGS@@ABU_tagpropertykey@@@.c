/*
 * XREFs of ?_GetFormatDisplayFlagsForKey@CListViewHost@@AAE?AW4PROPDESC_FORMAT_FLAGS@@ABU_tagpropertykey@@@Z @ 0x69C04CED
 * Callers:
 *     ?GetSubItemControl@CListViewHost@@UAGJHHABU_GUID@@PAPAX@Z @ 0x69C023C0 (-GetSubItemControl@CListViewHost@@UAGJHHABU_GUID@@PAPAX@Z.c)
 *     ?_OnBeginPropertyEdit@CListViewHost@@AAEJHABU_tagpropertykey@@W4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x69C05577 (-_OnBeginPropertyEdit@CListViewHost@@AAEJHABU_tagpropertykey@@W4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z.c)
 *     ?_PropVariantToText@CListViewHost@@AAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PAGH@Z @ 0x69C05DBD (-_PropVariantToText@CListViewHost@@AAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PAGH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

enum PROPDESC_FORMAT_FLAGS __thiscall CListViewHost::_GetFormatDisplayFlagsForKey(
        CListViewHost *this,
        const struct _tagpropertykey *a2)
{
  int v2; // ecx
  enum PROPDESC_FORMAT_FLAGS result; // eax
  int v4; // [esp+0h] [ebp-8h] BYREF

  v2 = *((_DWORD *)this + 156);
  result = PDFF_DEFAULT;
  v4 = 0;
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD, int, const struct _tagpropertykey *, int *))(*(_DWORD *)v2 + 128))(
      *(_DWORD *)(*(_DWORD *)v2 + 128),
      v2,
      a2,
      &v4);
    return v4;
  }
  return result;
}
