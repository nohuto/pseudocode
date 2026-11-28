/*
 * XREFs of ??$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPostBootReminder@@@12@XZ @ 0x1800C9F04
 * Callers:
 *     CPostBootReminder_CreateInstance @ 0x1800C9D90 (CPostBootReminder_CreateInstance.c)
 * Callees:
 *     ??0CPostBootReminder@@QEAA@XZ @ 0x1800C9F70 (--0CPostBootReminder@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CBE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderMa.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

CPostBootReminder **__fastcall Microsoft::WRL::Details::Make<CPostBootReminder,>(CPostBootReminder **a1)
{
  CPostBootReminder *v2; // rax
  CPostBootReminder *v3; // rbx
  __int64 v4; // rdx
  CPostBootReminder *v5; // rbx

  *a1 = 0LL;
  v2 = (CPostBootReminder *)operator new(0x230uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x230uLL);
    v5 = CPostBootReminder::CPostBootReminder(v3);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(
        *a1,
        v4);
    *a1 = v5;
  }
  return a1;
}
