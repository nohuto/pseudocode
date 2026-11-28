/*
 * XREFs of sub_18047E0D4 @ 0x18047E0D4
 * Callers:
 *     sub_18047E5A0 @ 0x18047E5A0 (sub_18047E5A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180237834 @ 0x180237834 (sub_180237834.c)
 *     sub_1803C3BAC @ 0x1803C3BAC (sub_1803C3BAC.c)
 */

__int64 __fastcall sub_18047E0D4(
        IShellFolder *a1,
        __int64 a2,
        __int64 a3,
        const ITEMIDLIST *a4,
        const ITEMIDLIST *a5,
        const ITEMIDLIST *a6,
        const ITEMIDLIST *a7,
        PROPERTYKEY *propkey,
        int a9,
        __int64 a10,
        int a11)
{
  int v13; // eax
  unsigned int v14; // ebx
  int v16; // [rsp+28h] [rbp-D8h]
  int v17; // [rsp+28h] [rbp-D8h]
  __int64 v18; // [rsp+40h] [rbp-C0h]
  __int64 v19; // [rsp+40h] [rbp-C0h]
  PROPVARIANT propvar; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT propvar2; // [rsp+68h] [rbp-98h] BYREF
  WCHAR psz2[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pwszText[264]; // [rsp+290h] [rbp+190h] BYREF

  memset(&propvar, 0, sizeof(propvar));
  sub_1803C3BAC(a2, a4, (__int64)propkey, 0, a10, v16, a1, a6, v18, &propvar);
  memset(&propvar2, 0, sizeof(propvar2));
  sub_1803C3BAC(a3, a5, (__int64)propkey, 0, a10, v17, a1, a7, v19, &propvar2);
  if ( a11 )
  {
    PSFormatForDisplay(propkey, &propvar, PDFF_DEFAULT, pwszText, 0x104u);
    PSFormatForDisplay(propkey, &propvar2, PDFF_DEFAULT, psz2, 0x104u);
    v13 = sub_180237834(pwszText, psz2);
  }
  else
  {
    v13 = PropVariantCompareEx(&propvar, &propvar2, PVCU_DEFAULT, 0);
  }
  v14 = -v13;
  if ( a9 != -1 )
    v14 = v13;
  PropVariantClear(&propvar);
  PropVariantClear(&propvar2);
  return v14;
}
