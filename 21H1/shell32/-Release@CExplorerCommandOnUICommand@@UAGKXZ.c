/*
 * XREFs of ?Release@CExplorerCommandOnUICommand@@UAGKXZ @ 0x69BBE4D0
 * Callers:
 *     ?Release@CExplorerCommandOnUICommand@@W3AGKXZ @ 0x699AFF90 (-Release@CExplorerCommandOnUICommand@@W3AGKXZ.c)
 *     ?Release@CExplorerCommandOnUICommand@@W7AGKXZ @ 0x699AFFA0 (-Release@CExplorerCommandOnUICommand@@W7AGKXZ.c)
 *     ?CreateExplorerCommandFromUICommand@@YGJPAUIUICommand@@PAPAUIExplorerCommand@@@Z @ 0x69BBD9A5 (-CreateExplorerCommandFromUICommand@@YGJPAUIUICommand@@PAPAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

signed __int32 __stdcall CExplorerCommandOnUICommand::Release(CExplorerCommandOnUICommand *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
  {
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)this + 4);
    operator delete(this);
  }
  return v1;
}
