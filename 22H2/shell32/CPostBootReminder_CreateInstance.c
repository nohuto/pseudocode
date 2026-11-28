/*
 * XREFs of CPostBootReminder_CreateInstance @ 0x1800C9D90
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18007B020 (InlineIsEqualGUID.c)
 *     ??$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPostBootReminder@@@12@XZ @ 0x1800C9F04 (--$Make@VCPostBootReminder@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCPostBootReminder@@@12@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CBE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderMa.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPostBootReminder_CreateInstance(__int64 a1, const GUID *a2, _QWORD *a3)
{
  int v5; // edi
  __int64 v6; // rbx
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  __int64 v9; // rdx
  const GUID *v10; // rcx
  __int64 v11; // r8
  __int64 v13; // r8
  __int64 v14; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    Microsoft::WRL::Details::Make<CPostBootReminder,>(&v14);
    v6 = v14;
    if ( v14 )
    {
      *a3 = 0LL;
      if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a3 = v6;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        v5 = 0;
        goto LABEL_9;
      }
      if ( InlineIsEqualGUID(v7, &GUID_968edb91_8a70_4930_8332_5f15838a64f9) )
      {
        *a3 = v6;
        v5 = 0;
        v11 = v6;
        goto LABEL_8;
      }
      if ( !InlineIsEqualGUID(v8, &GUID_8e282aae_ace9_4821_83ad_849c1d08939d) )
      {
        if ( !InlineIsEqualGUID(v10, &GUID_7307055c_b24a_486b_9f25_163e597a28a9) )
        {
          v5 = -2147467262;
          v11 = 0LL;
LABEL_7:
          if ( v5 < 0 )
          {
LABEL_9:
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(
              v6,
              v9);
            return (unsigned int)v5;
          }
LABEL_8:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
          goto LABEL_9;
        }
        v11 = v13 + 8;
      }
      *a3 = v11;
      v5 = 0;
      goto LABEL_7;
    }
  }
  return (unsigned int)v5;
}
