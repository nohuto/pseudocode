/*
 * XREFs of ?Advise@CDelegatingTransfer@@UAGJPAUITransferAdviseSink@@PAK@Z @ 0x69AC4CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z @ 0x69AAED8C (--4-$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z.c)
 */

int __stdcall CDelegatingTransfer::Advise(CDelegatingTransfer *this, struct ITransferAdviseSink *a2, unsigned int *a3)
{
  int v3; // esi

  v3 = -2147418113;
  *a3 = 0;
  if ( *((_DWORD *)this + 7) )
  {
    RoOriginateError(-2147418113, 0);
  }
  else
  {
    v3 = 0;
    Microsoft::WRL::ComPtr<IContextMenu>::operator=((int *)this + 7, a2);
    *a3 = 489438027;
  }
  return v3;
}
