/*
 * XREFs of ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180103B4C
 * Callers:
 *     ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180103790 (-_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     EnumCommonTasks @ 0x180288810 (EnumCommonTasks.c)
 *     ?_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z @ 0x1802DDFA4 (-_AddCanonicalCommand@CTopViewCommandEnumerator@@AEAAJPEBG@Z.c)
 *     ?_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAKPEAPEAUIExplorerCommand@@@Z @ 0x18033ECA4 (-_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAK.c)
 *     ?GetState@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803768A0 (-GetState@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@COpenPowershellAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180376A00 (-GetState@COpenPowershellAsAdmin@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetCanonicalCommand(const unsigned __int16 *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v6; // ebx
  LPVOID v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v6 = CoCreateInstance(&CLSID_CommandStore, 0LL, 1u, &GUID_3ef82a5e_f7d2_4688_9e64_90614e7820c8, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, const struct _GUID *, void **))(*(_QWORD *)v8 + 24LL))(
           v8,
           a1,
           a2,
           a3);
  if ( v8 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v6;
}
