/*
 * XREFs of ?SHTraceSQMStreamFour@@YAXPEBU_EVENT_DESCRIPTOR@@KKKKK@Z @ 0x18034A760
 * Callers:
 *     ?ControlPanelLinkClickedSQM@@YAXKKK@Z @ 0x180349D4C (-ControlPanelLinkClickedSQM@@YAXKKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1801ED444 (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 */

void __fastcall SHTraceSQMStreamFour(
        const struct _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int a6)
{
  int v8; // [rsp+20h] [rbp-228h] BYREF
  _DWORD v9[131]; // [rsp+24h] [rbp-224h] BYREF

  memset_0(v9, 0, sizeof(v9));
  v9[66] = a5;
  v8 = 1;
  v9[32] = 1;
  v9[65] = 1;
  v9[98] = 1;
  v9[0] = a3;
  v9[33] = a4;
  v9[99] = a6;
  SHTraceSQMStream(&Shell32_ControlPanel_SQM_LinkClicked, 562, (struct _SHSQM_STREAM_ENTRY *)&v8, 4u);
}
