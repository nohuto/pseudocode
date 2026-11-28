/*
 * XREFs of ?ViewEnterpriseStatusLost@BadgeWindowAccessibility@@UAGXXZ @ 0x10240B10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AAEJXZ @ 0x10240977 (-RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AAEJXZ.c)
 */

void __stdcall BadgeWindowAccessibility::ViewEnterpriseStatusLost(BadgeWindowAccessibility *this)
{
  void *v1; // eax
  void *v2; // eax
  unsigned int v3; // [esp+0h] [ebp-8h]
  const char *v4; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  *((_BYTE *)this + 16) = 0;
  v1 = (void *)UiaRaiseAutomationEvent((IRawElementProviderSimple *)this - 3, 20023);
  if ( (int)v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      v1,
      v3,
      v4,
      savedregs);
  v2 = BadgeWindowAccessibility::RaiseNamePropertyChangedEvent((IRawElementProviderSimple *)this - 3);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      v2,
      v3,
      v4,
      savedregs);
}
