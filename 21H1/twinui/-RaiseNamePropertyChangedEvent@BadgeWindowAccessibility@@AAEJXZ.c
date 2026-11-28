/*
 * XREFs of ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AAEJXZ @ 0x10240977
 * Callers:
 *     ?BadgeWindowHidden@BadgeWindowAccessibility@@UAGXXZ @ 0x10240630 (-BadgeWindowHidden@BadgeWindowAccessibility@@UAGXXZ.c)
 *     ?BadgeWindowShown@BadgeWindowAccessibility@@UAGXXZ @ 0x10240690 (-BadgeWindowShown@BadgeWindowAccessibility@@UAGXXZ.c)
 *     ?SetEnterpriseId@BadgeWindowAccessibility@@UAGJPBG@Z @ 0x10240A80 (-SetEnterpriseId@BadgeWindowAccessibility@@UAGJPBG@Z.c)
 *     ?ViewEnterpriseStatusLost@BadgeWindowAccessibility@@UAGXXZ @ 0x10240B10 (-ViewEnterpriseStatusLost@BadgeWindowAccessibility@@UAGXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x1024091A (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 */

void *__thiscall BadgeWindowAccessibility::RaiseNamePropertyChangedEvent(IRawElementProviderSimple *pProvider)
{
  struct IRawElementProviderSimpleVtbl *lpVtbl; // ecx
  void *inited; // esi
  int v4; // edx
  struct IRawElementProviderSimpleVtbl *v6; // ecx
  unsigned int v7; // [esp+0h] [ebp-30h]
  const char *v8; // [esp+4h] [ebp-2Ch]
  int v9; // [esp+8h] [ebp-28h]
  VARIANTARG v10; // [esp+10h] [ebp-20h] BYREF
  VARIANTARG v11; // [esp+20h] [ebp-10h] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  if ( LOBYTE(pProvider[7].lpVtbl) )
    lpVtbl = pProvider[11].lpVtbl;
  else
    lpVtbl = pProvider[8].lpVtbl;
  inited = (void *)InitVariantFromString((const OLECHAR *)lpVtbl, &v11);
  if ( (int)inited < 0 )
  {
    v4 = 206;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      inited,
      v7,
      v8,
      v9);
    return inited;
  }
  if ( LOBYTE(pProvider[7].lpVtbl) )
    v6 = pProvider[8].lpVtbl;
  else
    v6 = pProvider[11].lpVtbl;
  inited = (void *)InitVariantFromString((const OLECHAR *)v6, &v10);
  if ( (int)inited < 0 )
  {
    v4 = 209;
    goto LABEL_6;
  }
  inited = (void *)UiaRaiseAutomationPropertyChangedEvent(pProvider, 30005, v11, v10);
  if ( (int)inited < 0 )
  {
    v4 = 210;
    goto LABEL_6;
  }
  return 0;
}
