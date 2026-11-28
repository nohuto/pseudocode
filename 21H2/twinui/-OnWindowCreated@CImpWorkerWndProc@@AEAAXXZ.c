/*
 * XREFs of ?OnWindowCreated@CImpWorkerWndProc@@AEAAXXZ @ 0x1800C35C0
 * Callers:
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x18014D680 (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?AddWndRef@CImpWorkerWndProc@@AEAAXXZ @ 0x1800C3590 (-AddWndRef@CImpWorkerWndProc@@AEAAXXZ.c)
 */

void __fastcall CImpWorkerWndProc::OnWindowCreated(HANDLE *this)
{
  if ( *((_BYTE *)this + 16) )
    CImpWorkerWndProc::AddWndRef(this);
}
