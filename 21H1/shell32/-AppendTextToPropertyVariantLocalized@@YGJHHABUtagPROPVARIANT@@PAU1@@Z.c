/*
 * XREFs of ?AppendTextToPropertyVariantLocalized@@YGJHHABUtagPROPVARIANT@@PAU1@@Z @ 0x69BECFF4
 * Callers:
 *     ?DecorateTypeValue@@YGJPAUIPropertyStore@@ABUtagPROPVARIANT@@PAU2@@Z @ 0x69BED10C (-DecorateTypeValue@@YGJPAUIPropertyStore@@ABUtagPROPVARIANT@@PAU2@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendTextToPropertyVariantLocalized@@YGJPBG0ABUtagPROPVARIANT@@PAU1@@Z @ 0x69BED07D (-AppendTextToPropertyVariantLocalized@@YGJPBG0ABUtagPROPVARIANT@@PAU1@@Z.c)
 */

int __userpurge AppendTextToPropertyVariantLocalized@<eax>(
        UINT a1@<edx>,
        PROPVARIANT *propvarIn,
        unsigned __int16 *a3,
        const struct tagPROPVARIANT *a4,
        struct tagPROPVARIANT *a5)
{
  int v5; // esi
  const struct tagPROPVARIANT *v7; // [esp+0h] [ebp-420h]
  struct tagPROPVARIANT *v8; // [esp+4h] [ebp-41Ch]
  WCHAR v9[260]; // [esp+Ch] [ebp-414h] BYREF
  WCHAR Buffer[260]; // [esp+214h] [ebp-20Ch] BYREF

  v5 = -2147467259;
  if ( LoadStringW(g_hinst, a1, Buffer, 260) && LoadStringW(g_hinst, 0x7AE9u, v9, 260) )
    return AppendTextToPropertyVariantLocalized(propvarIn, a3, v7, v8);
  return v5;
}
