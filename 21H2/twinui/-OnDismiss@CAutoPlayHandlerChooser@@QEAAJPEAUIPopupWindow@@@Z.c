/*
 * XREFs of ?OnDismiss@CAutoPlayHandlerChooser@@QEAAJPEAUIPopupWindow@@@Z @ 0x18016B840
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18016EB48 (WPP_SF_d.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::OnDismiss(CAutoPlayHandlerChooser *this, struct IPopupWindow *a2)
{
  __int64 v4; // rax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 7),
      15LL,
      &WPP_eea123a91d613b077907c71319ea9246_Traceguids,
      *((unsigned int *)this + 2));
  }
  if ( !*((_DWORD *)this + 2) )
  {
    v4 = *((_QWORD *)this + 35);
    if ( v4 && *(_DWORD *)(v4 + 392) && *(_DWORD *)(v4 + 396) )
      (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)a2 + 280LL))(a2);
    else
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 88LL))(this, 0LL);
  }
  return 0LL;
}
