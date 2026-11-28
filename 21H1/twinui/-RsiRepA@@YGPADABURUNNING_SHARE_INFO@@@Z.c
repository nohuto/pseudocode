/*
 * XREFs of ?RsiRepA@@YGPADABURUNNING_SHARE_INFO@@@Z @ 0x10379653
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z @ 0x10378515 (-OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?_ActivateRunningShare@FlowUIBase@@AAEXABURUNNING_SHARE_INFO@@@Z @ 0x103797A7 (-_ActivateRunningShare@FlowUIBase@@AAEXABURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?StringCchPrintfA@@YAJPADIPBDZZ @ 0x10287BAE (-StringCchPrintfA@@YAJPADIPBDZZ.c)
 *     ?GuidRepA@@YGPADABU_GUID@@@Z @ 0x10369057 (-GuidRepA@@YGPADABU_GUID@@@Z.c)
 */

char *__thiscall RsiRepA(int this)
{
  char *v1; // eax
  const wchar_t *v3; // [esp-4h] [ebp-8h]

  v3 = *(const wchar_t **)(this + 24);
  v1 = GuidRepA((unsigned __int16 *)this);
  StringCchPrintfA(`RsiRepA'::`2'::sz, 0x80u, "%s [ \"%S\" ]", v1, v3);
  return `RsiRepA'::`2'::sz;
}
