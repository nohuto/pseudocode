/*
 * XREFs of ?at@?$unordered_map@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@UProcessKeyHash@345@U?$equal_to@UProcessKey@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@8@@std@@QEBAAEBUProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEBUProcessKey@@@Z @ 0x18025C7F0
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18025ADBC (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x1800F0A20 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 */

__int64 *__fastcall std::unordered_map<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>>::at(
        __int64 a1)
{
  __int64 appended; // rbx
  __int64 v2; // rcx
  __int64 v3; // rax
  _QWORD *v4; // r11
  __int64 v5; // r8
  __int64 *v6; // rdx
  __int64 v7; // rbx
  __int64 *i; // rax
  __int64 *v9; // rcx

  appended = std::_Fnv1a_append_bytes(a1, &byte_180321330, 8uLL);
  v3 = std::_Fnv1a_append_bytes(v2, Microsoft::Diagnostics::UsageAnalyzer::UtcProcessKey, 4uLL);
  v5 = v4[3];
  v6 = (__int64 *)v4[1];
  v7 = 2 * (v4[6] & (v3 ^ appended));
  for ( i = *(__int64 **)(v5 + 8 * v7); ; i = (__int64 *)*i )
  {
    v9 = *(__int64 **)(v5 + 8 * v7) == v6 ? (__int64 *)v4[1] : **(__int64 ***)(v5 + 8 * v7 + 8);
    if ( i == v9 )
      break;
    if ( *((_DWORD *)i + 4) == -1 && i[3] == -1 )
      goto LABEL_11;
  }
  i = (__int64 *)v4[1];
LABEL_11:
  if ( i == v6 )
  {
    std::_Xout_of_range("invalid unordered_map<K, T> key");
    __debugbreak();
  }
  return i + 4;
}
