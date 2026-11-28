/*
 * XREFs of ?GetCopyOutputDirectoryPathByType@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VReservedStateOrdinal@23@@Z @ 0x1802024A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x180070968 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioDef::GetCopyOutputDirectoryPathByType(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *result; // rax

  v5 = (_QWORD *)(48LL
                * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                                  a1,
                                  a3,
                                  a3,
                                  a4)
                + a1
                + 280);
  v6 = v5[2];
  if ( v5[3] >= 8uLL )
    v5 = (_QWORD *)*v5;
  *a2 = v5;
  result = a2;
  a2[1] = v6;
  return result;
}
