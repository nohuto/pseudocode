/*
 * XREFs of ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009CCBC
 * Callers:
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x18009AF90 (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_.c)
 *     ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18009D030 (-ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1802A294C (-EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 *     ?ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802A3AD0 (-ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180025460 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800761C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(__int64 a1, char a2, void **a3)
{
  wchar_t *v3; // rdx
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    switch ( a1 )
    {
      case -2147483648LL:
        v3 = L"HKEY_CLASSES_ROOT";
        goto LABEL_6;
      case -2147483643LL:
        v3 = L"HKEY_CURRENT_CONFIG";
        goto LABEL_6;
      case -2147483646LL:
        v3 = L"HKEY_LOCAL_MACHINE";
LABEL_6:
        std::wstring::assign(a3, v3);
        return 0LL;
      case -2147483644LL:
        v3 = L"HKEY_PERFORMANCE_DATA";
        goto LABEL_6;
      case -2147483552LL:
        v3 = L"HKEY_PERFORMANCE_NLSTEXT";
        goto LABEL_6;
      case -2147483568LL:
        v3 = L"HKEY_PERFORMANCE_TEXT";
        goto LABEL_6;
      case -2147483645LL:
        v3 = L"HKEY_USERS";
        goto LABEL_6;
    }
    if ( a2 )
    {
      if ( a1 == -2147483647 )
      {
        v3 = L"HKEY_CURRENT_USER";
        goto LABEL_6;
      }
      if ( a1 == -2147483641 )
      {
        std::wstring::assign(a3, L"HKEY_CURRENT_USER_LOCAL_SETTINGS");
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x177,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
      (const char *)0x87C52434LL);
    result = 2277844020LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17A,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
                           v4);
  }
  return result;
}
