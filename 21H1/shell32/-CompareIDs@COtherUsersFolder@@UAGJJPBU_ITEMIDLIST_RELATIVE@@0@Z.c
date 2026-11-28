/*
 * XREFs of ?CompareIDs@COtherUsersFolder@@UAGJJPBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x69B686F0
 * Callers:
 *     <none>
 * Callees:
 *     _SHCompareResultFromInt@4 @ 0x6996B52D (_SHCompareResultFromInt@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CompareIDsImpl2@@YGJJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x69B687D0 (-CompareIDsImpl2@@YGJJPAUIShellFolder2@@JPBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_GetEnumMode@COtherUsersFolder@@AAE?AW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B6A4C4 (-_GetEnumMode@COtherUsersFolder@@AAE-AW4FOLDER_ENUM_MODE@@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetPropertyForItem@COtherUsersFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69B6A663 (-_GetPropertyForItem@COtherUsersFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_tagpropertykey@@PAUtagP.c)
 */

int __thiscall COtherUsersFolder::CompareIDs(
        COtherUsersFolder *ecx0,
        COtherUsersFolder *this,
        int a3,
        const struct _ITEMIDLIST_RELATIVE *a4,
        const struct _ITEMIDLIST_RELATIVE *a5)
{
  enum FOLDER_ENUM_MODE EnumMode; // esi
  COtherUsersFolder *v6; // ecx
  int v7; // eax
  const struct _ITEMIDLIST_RELATIVE *v9; // [esp+0h] [ebp-4Ch]
  const struct _ITEMIDLIST_RELATIVE *v10; // [esp+4h] [ebp-48h]
  PROPVARIANT propvar1; // [esp+1Ch] [ebp-30h] BYREF
  PROPVARIANT propvar2; // [esp+2Ch] [ebp-20h] BYREF
  int v13; // [esp+48h] [ebp-4h]

  EnumMode = COtherUsersFolder::_GetEnumMode(ecx0, a4);
  if ( EnumMode == COtherUsersFolder::_GetEnumMode(v6, a5) )
  {
    memset(&propvar1, 0, sizeof(propvar1));
    v13 = 0;
    if ( COtherUsersFolder::_GetPropertyForItem(
           (COtherUsersFolder *)((char *)this - 12),
           a4,
           &PKEY_ParsingName,
           &propvar1) >= 0 )
    {
      memset(&propvar2, 0, sizeof(propvar2));
      LOBYTE(v13) = 1;
      if ( COtherUsersFolder::_GetPropertyForItem(
             (COtherUsersFolder *)((char *)this - 12),
             a5,
             &PKEY_ParsingName,
             &propvar2) >= 0 )
      {
        v7 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
        SHCompareResultFromInt(v7);
      }
      PropVariantClear(&propvar2);
    }
    v13 = -1;
    PropVariantClear(&propvar1);
  }
  return CompareIDsImpl2(a3, (struct IShellFolder2 *)a4, (int)a5, v9, v10);
}
