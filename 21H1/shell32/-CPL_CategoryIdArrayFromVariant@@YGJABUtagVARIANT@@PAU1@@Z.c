/*
 * XREFs of ?CPL_CategoryIdArrayFromVariant@@YGJABUtagVARIANT@@PAU1@@Z @ 0x698AEC44
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z @ 0x698A9630 (-GetDetailsEx@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@PBU_tagpropertykey@@PAUtagVARIANT@@@Z.c)
 *     _SHELL32_CPL_CategoryIdArrayFromVariant@8 @ 0x698AEC30 (_SHELL32_CPL_CategoryIdArrayFromVariant@8.c)
 * Callees:
 *     ?ExtractAppletCategories@@YGJABUtagVARIANT@@PAJIPAI@Z @ 0x698AEC9B (-ExtractAppletCategories@@YGJABUtagVARIANT@@PAJIPAI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

HRESULT __fastcall CPL_CategoryIdArrayFromVariant(int a1, VARIANT *a2)
{
  const struct tagVARIANT *v3; // ecx
  HRESULT result; // eax
  size_t v5; // [esp-4h] [ebp-44h]
  unsigned int v6; // [esp+0h] [ebp-40h]
  unsigned int *v7; // [esp+4h] [ebp-3Ch]
  ULONG cElems; // [esp+8h] [ebp-38h] BYREF
  LONG prgn[12]; // [esp+Ch] [ebp-34h] BYREF

  LODWORD(v5) = 48;
  memset(prgn, 0, v5);
  result = ExtractAppletCategories(v3, (int *)&cElems, v6, v7);
  if ( result >= 0 )
    return InitVariantFromInt32Array(prgn, cElems, a2);
  return result;
}
