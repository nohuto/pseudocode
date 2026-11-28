/*
 * XREFs of ?Init@CTryHarderItemFolderID@@QAEJABU_GUID@@IIW4TRYHARDERSCOPES@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A87004
 * Callers:
 *     _CreateTryHarderItemFolderID@28 @ 0x69A8CF81 (_CreateTryHarderItemFolderID@28.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Init@CTryHarderItem@@QAEJW4TRYHARDERSCOPES@@IPBG11PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CB476F (-Init@CTryHarderItem@@QAEJW4TRYHARDERSCOPES@@IPBG11PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __thiscall CTryHarderItemFolderID::Init(_DWORD *this, _DWORD *a2, UINT uID, UINT a4, int a5, int a6)
{
  WCHAR v8[260]; // [esp+10h] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+218h] [ebp-20Ch] BYREF

  this[10] = *a2;
  this[11] = a2[1];
  this[12] = a2[2];
  this[13] = a2[3];
  LoadStringW(g_hinst, uID, Buffer, 260);
  LoadStringW(g_hinst, a4, v8, 260);
  return CTryHarderItem::Init(this, a5, 0, Buffer, Buffer, v8, a6);
}
