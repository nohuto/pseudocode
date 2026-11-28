/*
 * XREFs of ?Initialize@CCDBurn@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69A2A1E0
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?_GetCDVolumeNameStringFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z @ 0x69A2F630 (-_GetCDVolumeNameStringFromIDList@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PAGI@Z.c)
 */

int __stdcall CCDBurn::Initialize(
        LPVOID *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *punk,
        HKEY a4)
{
  LPITEMIDLIST *v4; // edi
  int v5; // esi
  int v6; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v7; // ecx
  unsigned __int16 *v9; // [esp+0h] [ebp-Ch]
  unsigned int v10; // [esp+4h] [ebp-8h]

  v4 = (LPITEMIDLIST *)(this + 145);
  CoTaskMemFree(this[145]);
  this[145] = 0;
  v5 = -2147024809;
  *((_WORD *)this + 30) = 0;
  if ( SHRestrictionLookup(
         1073741911,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber) )
  {
    return -2147024891;
  }
  if ( a2 )
  {
    v6 = SHILClone(v4, (unsigned __int16 *)a2, -2147024809);
  }
  else
  {
    if ( !punk )
      return v5;
    v6 = SHGetIDListFromObject(punk, v4);
  }
  v5 = v6;
  if ( v6 >= 0 )
    return _GetCDVolumeNameStringFromIDList(v7, v9, v10);
  return v5;
}
