/*
 * XREFs of ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ @ 0x180202DD4
 * Callers:
 *     ?BadgeWindowHidden@BadgeWindowAccessibility@@UEAAXXZ @ 0x1802029A0 (-BadgeWindowHidden@BadgeWindowAccessibility@@UEAAXXZ.c)
 *     ?BadgeWindowShown@BadgeWindowAccessibility@@UEAAXXZ @ 0x180202A20 (-BadgeWindowShown@BadgeWindowAccessibility@@UEAAXXZ.c)
 *     ?SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z @ 0x180202F40 (-SetEnterpriseId@BadgeWindowAccessibility@@UEAAJPEBG@Z.c)
 *     ?ViewEnterpriseStatusLost@BadgeWindowAccessibility@@UEAAXXZ @ 0x180202FF0 (-ViewEnterpriseStatusLost@BadgeWindowAccessibility@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x180202CD8 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall BadgeWindowAccessibility::RaiseNamePropertyChangedEvent(IRawElementProviderSimple *pProvider)
{
  struct IRawElementProviderSimpleVtbl *lpVtbl; // rcx
  int inited; // edi
  __int64 v4; // rdx
  struct IRawElementProviderSimpleVtbl *v6; // rcx
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  struct tagVARIANT v9; // [rsp+20h] [rbp-19h] BYREF
  struct tagVARIANT v10; // [rsp+38h] [rbp-1h] BYREF
  VARIANT newValue; // [rsp+50h] [rbp+17h] BYREF
  VARIANT oldValue; // [rsp+70h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  if ( LOBYTE(pProvider[6].lpVtbl) )
    lpVtbl = pProvider[10].lpVtbl;
  else
    lpVtbl = pProvider[7].lpVtbl;
  inited = InitVariantFromString((const OLECHAR *)lpVtbl, &v10);
  if ( inited < 0 )
  {
    v4 = 206LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)inited);
    return (unsigned int)inited;
  }
  if ( LOBYTE(pProvider[6].lpVtbl) )
    v6 = pProvider[7].lpVtbl;
  else
    v6 = pProvider[10].lpVtbl;
  inited = InitVariantFromString((const OLECHAR *)v6, &v9);
  if ( inited < 0 )
  {
    v4 = 209LL;
    goto LABEL_6;
  }
  newValue = v9;
  oldValue = v10;
  v7 = UiaRaiseAutomationPropertyChangedEvent(pProvider, 30005, &oldValue, &newValue);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD2,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
