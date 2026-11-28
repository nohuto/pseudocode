/*
 * XREFs of ?GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1800C1380
 * Callers:
 *     ?ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803898A0 (-ParseDisplayName@COtherUsersFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_R.c)
 * Callees:
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x1800C1404 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?_ValidateItem@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x18038B06C (-_ValidateItem@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall COtherUsersFolder::GetAttributesOf(
        COtherUsersFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  const struct _ITEMID_CHILD **v5; // rsi
  int v7; // edi
  unsigned int v9; // ebx
  unsigned int v11; // r15d
  unsigned int v12; // ebp

  v5 = a3;
  v7 = 0;
  if ( !a2 || a2 == 1 && (!a3 || !*a3 || !*(_WORD *)*a3) )
  {
    v9 = 0;
    if ( (*a4 & 0x100000) != 0 && !(unsigned __int8)IsHomeGroupAvailable(this) )
      v9 = 0x100000;
    goto LABEL_7;
  }
  v9 = *a4;
  v11 = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      if ( v7 < 0 )
        return (unsigned int)v7;
      v12 = *a4;
      if ( (*a4 & 0x1000000) == 0 )
        break;
      v7 = COtherUsersFolder::_ValidateItem(this, *v5);
      if ( v7 >= 0 )
        goto LABEL_19;
LABEL_20:
      ++v11;
      ++v5;
      if ( v11 >= a2 )
      {
        if ( v7 < 0 )
          return (unsigned int)v7;
        goto LABEL_7;
      }
    }
    v7 = 0;
LABEL_19:
    v9 &= v12 & 0xB0040000;
    goto LABEL_20;
  }
LABEL_7:
  *a4 = v9;
  return (unsigned int)v7;
}
