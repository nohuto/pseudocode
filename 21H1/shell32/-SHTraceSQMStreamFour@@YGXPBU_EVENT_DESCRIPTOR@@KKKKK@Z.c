/*
 * XREFs of ?SHTraceSQMStreamFour@@YGXPBU_EVENT_DESCRIPTOR@@KKKKK@Z @ 0x69B35686
 * Callers:
 *     ?_Navigate@CControlPanelNavModuleInner@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B35AE5 (-_Navigate@CControlPanelNavModuleInner@@AAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AAEXPBU_ITEMID_CHILD@@_N@Z @ 0x69B83F4B (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AAEXPBU_ITEMID_CHILD@@_N@Z.c)
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF0630 (-OnEvent@CControlPanelCategoryModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHTraceSQMStream@@YGXPBU_EVENT_DESCRIPTOR@@KPAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x69A2B321 (-SHTraceSQMStream@@YGXPBU_EVENT_DESCRIPTOR@@KPAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 */

void __userpurge SHTraceSQMStreamFour(
        int a1@<esi>,
        const struct _EVENT_DESCRIPTOR *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  size_t v7[17]; // [esp-4h] [ebp-218h] BYREF
  int v8; // [esp+84h] [ebp-190h]
  unsigned int v9; // [esp+88h] [ebp-18Ch]
  int v10; // [esp+108h] [ebp-10Ch]
  unsigned int v11; // [esp+10Ch] [ebp-108h]
  int v12; // [esp+18Ch] [ebp-88h]
  unsigned int v13; // [esp+190h] [ebp-84h]

  LODWORD(v7[0]) = 524;
  memset(&v7[1], 0, v7[0]);
  v9 = a3;
  v11 = a4;
  v13 = a5;
  v8 = 1;
  v10 = 1;
  v12 = 1;
  SHTraceSQMStream(
    562,
    (const EVENT_DESCRIPTOR *)Shell32_ControlPanel_SQM_LinkClicked,
    a1,
    (const struct _EVENT_DESCRIPTOR *)((char *)v7 + 4),
    4u,
    (struct _SHSQM_STREAM_ENTRY *)1,
    (unsigned int)a2);
}
