/*
 * XREFs of ?GetDisplayNameOf@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180319300
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180075D18 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800EDE54 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CLayoutFolder::GetDisplayNameOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  char v7; // bl
  int StringProperty; // edx
  unsigned __int16 *v9; // rcx
  WCHAR psz[264]; // [rsp+30h] [rbp-668h] BYREF
  unsigned __int16 v12[264]; // [rsp+240h] [rbp-458h] BYREF
  unsigned __int16 v13[264]; // [rsp+450h] [rbp-248h] BYREF

  v7 = 1;
  if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
  {
    StringProperty = GetStringProperty(
                       (struct IShellFolder2 *)(this & -(__int64)(this != 40)),
                       a2,
                       &PKEY_ItemNameDisplay,
                       psz,
                       0x104u);
    if ( (a3 & 0xC000) == 0xC000 )
      v7 = (a3 & 1) != 0;
  }
  else
  {
    StringProperty = GetStringProperty(
                       (struct IShellFolder2 *)(this & -(__int64)(this != 40)),
                       a2,
                       &PKEY_InternalName,
                       psz,
                       0x104u);
    v7 = a3 & 1;
  }
  if ( StringProperty >= 0 )
  {
    if ( !v7 )
    {
      StringProperty = SHGetNameAndFlagsW(*(LPCITEMIDLIST *)(this + 64), a3, v12, 0x104u, 0LL);
      if ( StringProperty < 0 )
        return (unsigned int)StringProperty;
      StringProperty = StringCchPrintfW(v13, 260LL, L"%s\\%s", v12, psz);
    }
    if ( StringProperty >= 0 )
    {
      a4->uType = 0;
      v9 = v13;
      if ( v7 )
        v9 = psz;
      return (unsigned int)SHStrDupW(v9, &a4->pOleStr);
    }
  }
  return (unsigned int)StringProperty;
}
