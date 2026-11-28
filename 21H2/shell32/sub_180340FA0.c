/*
 * XREFs of sub_180340FA0 @ 0x180340FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_180340FA0(__int64 a1, IPropertyBag *a2)
{
  *(_BYTE *)(a1 + 136) = PSPropertyBag_ReadGUID(a2, L"FolderHandler", (GUID *)(a1 + 120)) >= 0;
  return sub_18001F5F0(a1, a2);
}
