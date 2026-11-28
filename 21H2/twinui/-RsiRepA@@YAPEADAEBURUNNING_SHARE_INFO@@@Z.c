/*
 * XREFs of ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x18038D9A8
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z @ 0x18038BFDC (-OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x18038DC3C (-_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x180009CBC (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x1803785D0 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 */

char *__fastcall RsiRepA(const struct _GUID *a1)
{
  const char *v2; // rax

  v2 = GuidRepA(a1);
  StringCchPrintfA(`RsiRepA'::`2'::sz, 128LL, "%s [ \"%S\" ]", v2, *(const wchar_t **)&a1[2].Data1);
  return `RsiRepA'::`2'::sz;
}
