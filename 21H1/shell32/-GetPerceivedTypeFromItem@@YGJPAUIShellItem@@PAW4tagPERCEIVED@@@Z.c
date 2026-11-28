/*
 * XREFs of ?GetPerceivedTypeFromItem@@YGJPAUIShellItem@@PAW4tagPERCEIVED@@@Z @ 0x69AAFB4F
 * Callers:
 *     ?GetShellFolderTypeFromItem@@YGJPAUIShellItem@@PAU_GUID@@@Z @ 0x698CA40F (-GetShellFolderTypeFromItem@@YGJPAUIShellItem@@PAU_GUID@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _GetParentAndChildIDListFromItem@16 @ 0x698CAD8F (_GetParentAndChildIDListFromItem@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetPerceivedType@@YG?AW4tagPERCEIVED@@PAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A5A1BB (-GetPerceivedType@@YG-AW4tagPERCEIVED@@PAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 */

int __fastcall GetPerceivedTypeFromItem(_DWORD **a1, LONG *a2)
{
  int ParentAndChildIDListFromItem; // edi
  LONG PerceivedType; // eax
  void *v6; // [esp-4h] [ebp-1Ch]
  void *v7; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID pv; // [esp+10h] [ebp-8h] BYREF

  *a2 = 0;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a1,
                                   (int)&_GUID_000214e6_0000_0000_c000_000000000046,
                                   &v7,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    PerceivedType = GetPerceivedType((_DWORD **)v7, (int)pv);
    v6 = pv;
    *a2 = PerceivedType;
    CoTaskMemFree(v6);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return ParentAndChildIDListFromItem;
}
