/*
 * XREFs of ?SetProperties@CDelegatingTransfer@@UAGJPAUIPropertyChangeArray@@@Z @ 0x69AC5CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z @ 0x69AAED8C (--4-$ComPtr@UIContextMenu@@@WRL@Microsoft@@QAEAAV012@PAUIContextMenu@@@Z.c)
 */

int __stdcall CDelegatingTransfer::SetProperties(CDelegatingTransfer *this, struct IPropertyChangeArray *a2)
{
  int v2; // esi

  v2 = 0;
  Microsoft::WRL::ComPtr<IContextMenu>::operator=((int *)this + 8, a2);
  if ( !a2 )
  {
    v2 = -2147024809;
    RoOriginateErrorW(-2147024809, 10, L"pproparray");
  }
  return v2;
}
