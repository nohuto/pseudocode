/*
 * XREFs of ?HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ @ 0x1801695EC
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x18016E450 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x18016FE10 (-OnOK@CAutoplayDialog@@MEAA_JG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18016CBE8 (WPP_SF_d.c)
 */

void __fastcall CAutoPlayHandlerChooser::HideFlyout(CAutoPlayHandlerChooser *this)
{
  __int64 v2; // rcx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 7),
      14LL,
      &WPP_eea123a91d613b077907c71319ea9246_Traceguids,
      *((_QWORD *)this + 26) != 0LL);
  }
  v2 = *((_QWORD *)this + 26);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 280LL))(v2);
}
