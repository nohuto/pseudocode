/*
 * XREFs of GetLocHashNode @ 0x18001270C
 * Callers:
 *     LCIDToLocaleName @ 0x1800124F0 (LCIDToLocaleName.c)
 *     Internal_EnumSystemLocales @ 0x180012860 (Internal_EnumSystemLocales.c)
 *     LCMapStringW @ 0x1800148F0 (LCMapStringW.c)
 *     GetLocaleInfoW @ 0x180015F90 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x1800160C0 (CompareStringA.c)
 *     lstrcmpW @ 0x18001B840 (lstrcmpW.c)
 *     lstrcmpiW @ 0x18001BEB0 (lstrcmpiW.c)
 *     StrStrIW @ 0x18001C130 (StrStrIW.c)
 *     CompareStringW @ 0x18001C360 (CompareStringW.c)
 *     GetStringTypeExW @ 0x18001C690 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x18001CBB0 (NlsValidateLocale.c)
 *     SetThreadLocale @ 0x180060AF0 (SetThreadLocale.c)
 * Callees:
 *     FindLocaleHashNode @ 0x180012794 (FindLocaleHashNode.c)
 *     MakeLocHashNode @ 0x18004AB00 (MakeLocHashNode.c)
 */

__int64 __fastcall GetLocHashNode(unsigned int a1, int a2)
{
  __int64 LocaleHashNode; // rbx

  LocaleHashNode = ((__int64 (*)(void))FindLocaleHashNode)();
  if ( !LocaleHashNode )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    LocaleHashNode = FindLocaleHashNode(a1);
    if ( !LocaleHashNode )
      LocaleHashNode = MakeLocHashNode();
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    if ( !LocaleHashNode )
      return 0LL;
  }
  if ( !a2 )
    return *(_QWORD *)(LocaleHashNode + 96);
  return LocaleHashNode;
}
