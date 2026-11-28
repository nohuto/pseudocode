/*
 * XREFs of _SHGetIconIndexFromPIDL@20 @ 0x69915310
 * Callers:
 *     _SHIconIndexFromPIDL@16 @ 0x698CAC20 (_SHIconIndexFromPIDL@16.c)
 *     _MapIDListToIconILIndex@16 @ 0x698CE793 (_MapIDListToIconILIndex@16.c)
 *     ?_SHMapIDListToSystemImageListIndex@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH2@Z @ 0x699150FE (-_SHMapIDListToSystemImageListIndex@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH2@Z.c)
 *     _SHMapIDListToSystemImageListIndexAsync2@12 @ 0x699151A0 (_SHMapIDListToSystemImageListIndexAsync2@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetILIndexFromItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH@Z @ 0x6995ED33 (-_GetILIndexFromItem@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@IPAH@Z.c)
 */

int __fastcall SHGetIconIndexFromPIDL(
        int a1,
        int a2,
        unsigned int a3,
        struct IShellFolder *a4,
        struct _ITEMID_CHILD *a5)
{
  int result; // eax
  unsigned int v6; // [esp+0h] [ebp-Ch]
  int *v7; // [esp+4h] [ebp-8h]

  *(_DWORD *)a5 = -1;
  if ( !a2 )
    return _GetILIndexFromItem(a4, a5, v6, v7);
  result = (*(int (__thiscall **)(_DWORD, int, unsigned int, struct IShellFolder *, struct _ITEMID_CHILD *))(*(_DWORD *)a2 + 12))(
             *(_DWORD *)(*(_DWORD *)a2 + 12),
             a2,
             a3,
             a4,
             a5);
  if ( *(_DWORD *)a5 == -1 )
    return _GetILIndexFromItem(a4, a5, v6, v7);
  if ( !result )
    return result;
  if ( result == -2147483638 )
    return -2147483638;
  else
    return _GetILIndexFromItem(a4, a5, v6, v7);
}
