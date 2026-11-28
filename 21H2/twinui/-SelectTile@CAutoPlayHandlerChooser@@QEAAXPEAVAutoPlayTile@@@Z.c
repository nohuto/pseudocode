/*
 * XREFs of ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z @ 0x18016C30C
 * Callers:
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18016BA30 (-OnListenedEvent@CAutoPlayHandlerChooser@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_OnDownloadComplete@AutoPlayTile@@AEAAJXZ @ 0x18016E380 (-_OnDownloadComplete@AutoPlayTile@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x180147B78 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x18016B2B8 (-GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z.c)
 */

void __fastcall CAutoPlayHandlerChooser::SelectTile(CAutoPlayHandlerChooser *this, struct AutoPlayTile *a2)
{
  struct IAutoplayHandler *v3; // rdi
  struct IAutoplayHandler *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  AutoPlayTile::GetHandler(a2, &v4);
  v3 = v4;
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 30, (__int64)v4);
    (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)v3 + 16LL))(v3);
    (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 96LL))(this, 0LL);
  }
  else
  {
    (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 88LL))(this, 0LL);
  }
}
