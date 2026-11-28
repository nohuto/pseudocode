/*
 * XREFs of ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x180092910
 * Callers:
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180092808 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x180142EE8 (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 *     ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@_WV?$allocator@_W@std@@@std@@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@6@1@Z @ 0x1802A8740 (-AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@_WV-$allocator@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Traits_compare<std::char_traits<wchar_t>>(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int16 *a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned int v5; // r11d
  __int64 v6; // r10
  unsigned __int16 v7; // cx

  v4 = a2;
  if ( a4 < a2 )
    v4 = a4;
  v5 = 0;
  if ( v4 )
  {
    v6 = a1 - (_QWORD)a3;
    while ( 1 )
    {
      v7 = *(unsigned __int16 *)((char *)a3 + v6);
      if ( v7 < *a3 )
      {
        v5 = -1;
        goto LABEL_10;
      }
      if ( v7 > *a3 )
        break;
      if ( v4 == 1 )
        goto LABEL_10;
      --v4;
      ++a3;
    }
    v5 = 1;
  }
LABEL_10:
  if ( v5 )
    return v5;
  if ( a2 < a4 )
    return 0xFFFFFFFFLL;
  return a2 > a4;
}
