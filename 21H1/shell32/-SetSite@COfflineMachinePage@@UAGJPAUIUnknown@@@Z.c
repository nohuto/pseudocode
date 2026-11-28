/*
 * XREFs of ?SetSite@COfflineMachinePage@@UAGJPAUIUnknown@@@Z @ 0x69BFB180
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConnectToBrowser@CBarrierPage@@AAEJXZ @ 0x69BFB254 (-_ConnectToBrowser@CBarrierPage@@AAEJXZ.c)
 */

int __stdcall COfflineMachinePage::SetSite(COfflineMachinePage *this, IUnknown *punk)
{
  UINT_PTR v3; // [esp-4h] [ebp-8h]
  UINT_PTR v4; // [esp-4h] [ebp-8h]

  if ( !punk && *((_DWORD *)this + 9) )
  {
    LODWORD(v3) = 1;
    KillTimer(*((HWND *)this + 9), v3);
    LODWORD(v4) = 2;
    KillTimer(*((HWND *)this + 9), v4);
    DestroyWindow(*((HWND *)this + 9));
    *((_DWORD *)this + 9) = 0;
  }
  IUnknown_Set((IUnknown **)this + 1, punk);
  return CBarrierPage::_ConnectToBrowser((COfflineMachinePage *)((char *)this - 136));
}
