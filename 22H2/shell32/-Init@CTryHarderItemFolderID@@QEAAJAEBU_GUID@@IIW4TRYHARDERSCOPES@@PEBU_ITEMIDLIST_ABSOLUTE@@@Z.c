/*
 * XREFs of ?Init@CTryHarderItemFolderID@@QEAAJAEBU_GUID@@IIW4TRYHARDERSCOPES@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180268244
 * Callers:
 *     CreateTryHarderItemFolderID @ 0x18026FF6C (CreateTryHarderItemFolderID.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180532370 (-Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CTryHarderItemFolderID::Init(__int64 a1, _OWORD *a2, UINT a3, UINT a4, unsigned int a5, __int64 a6)
{
  WCHAR Buffer[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR v10[264]; // [rsp+250h] [rbp-238h] BYREF

  *(_OWORD *)(a1 + 72) = *a2;
  LoadStringW(g_hinst, a3, Buffer, 260);
  LoadStringW(g_hinst, a4, v10, 260);
  return CTryHarderItem::Init(a1, a5, 0LL, Buffer, Buffer, v10, a6);
}
