/*
 * XREFs of sub_18044AE70 @ 0x18044AE70
 * Callers:
 *     sub_18043D1E0 @ 0x18043D1E0 (sub_18043D1E0.c)
 * Callees:
 *     sub_1802138E0 @ 0x1802138E0 (sub_1802138E0.c)
 *     sub_1805326F8 @ 0x1805326F8 (sub_1805326F8.c)
 */

__int64 __fastcall sub_18044AE70(int a1)
{
  int v1; // ebx

  v1 = sub_1802138E0(
         HKEY_CURRENT_USER,
         L"Software\\Classes\\CLSID\\{031E4825-7B94-4dc3-B131-E946B44C8DD5}",
         L"System.IsPinnedToNameSpaceTree",
         a1);
  if ( v1 >= 0 )
    sub_1805326F8(1LL);
  return (unsigned int)v1;
}
