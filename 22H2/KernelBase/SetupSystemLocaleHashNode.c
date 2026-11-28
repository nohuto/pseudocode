/*
 * XREFs of SetupSystemLocaleHashNode @ 0x180048AC8
 * Callers:
 *     LCIDToLocaleName @ 0x1800124F0 (LCIDToLocaleName.c)
 *     GetCalendarInfoEx @ 0x180014500 (GetCalendarInfoEx.c)
 *     LCMapStringW @ 0x1800148F0 (LCMapStringW.c)
 *     LCMapStringEx @ 0x180014A50 (LCMapStringEx.c)
 *     GetLocaleInfoW @ 0x180015F90 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x1800160C0 (CompareStringA.c)
 *     GetLocaleInfoEx @ 0x1800178A0 (GetLocaleInfoEx.c)
 *     GetUserDefaultLCID @ 0x18001B190 (GetUserDefaultLCID.c)
 *     lstrcmpW @ 0x18001B840 (lstrcmpW.c)
 *     GetSortNode @ 0x18001BBC0 (GetSortNode.c)
 *     lstrcmpiW @ 0x18001BEB0 (lstrcmpiW.c)
 *     StrStrIW @ 0x18001C130 (StrStrIW.c)
 *     CompareStringW @ 0x18001C360 (CompareStringW.c)
 *     GetStringTypeExW @ 0x18001C690 (GetStringTypeExW.c)
 *     GetSystemLocaleHashNode @ 0x18001C960 (GetSystemLocaleHashNode.c)
 *     NlsValidateLocale @ 0x18001CBB0 (NlsValidateLocale.c)
 *     SortCompareString @ 0x18001F710 (SortCompareString.c)
 *     Internal_EnumUILanguages @ 0x180038FE0 (Internal_EnumUILanguages.c)
 *     GetSystemDefaultLangID @ 0x1800465D0 (GetSystemDefaultLangID.c)
 *     GetSystemDefaultLCID @ 0x180046730 (GetSystemDefaultLCID.c)
 *     SortFindString @ 0x1800517C0 (SortFindString.c)
 *     SetThreadLocale @ 0x180060AE0 (SetThreadLocale.c)
 *     NlsUpdateSystemLocale @ 0x1800EC0D0 (NlsUpdateSystemLocale.c)
 *     Internal_EnumLanguageGroupLocales @ 0x1800EE3C0 (Internal_EnumLanguageGroupLocales.c)
 *     Internal_EnumSystemCodePages @ 0x1800EE690 (Internal_EnumSystemCodePages.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1800EE9A0 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     FindLocaleHashNode @ 0x180012794 (FindLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800264A8 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNode @ 0x18004AAF0 (MakeLocHashNode.c)
 */

void __fastcall SetupSystemLocaleHashNode(int a1)
{
  unsigned int *NamedLocaleHashNode; // rax

  if ( !BasepIsSecureProcess && (!gpSysLocHashN || a1) )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !gpSysLocHashN || a1 )
    {
      if ( a1 )
        NtQueryDefaultLocale(0, &gSystemLocale);
      gpSysLocHashN = FindLocaleHashNode(gSystemLocale);
      if ( !gpSysLocHashN )
      {
        gpSysLocHashN = MakeLocHashNode();
        if ( !gpSysLocHashN )
        {
          NamedLocaleHashNode = MakeNamedLocaleHashNode(L"en-US", 0);
          if ( !NamedLocaleHashNode )
            NamedLocaleHashNode = (unsigned int *)gpInvLocHashN;
          gpSysLocHashN = (__int64)NamedLocaleHashNode;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
}
