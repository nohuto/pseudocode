/*
 * XREFs of CExtractConstIcon_CreateInstance @ 0x18001C940
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExtractConstIcon@@QEAA@XZ @ 0x18001C9D0 (--0CExtractConstIcon@@QEAA@XZ.c)
 *     ?Release@CExtractConstIcon@@UEAAKXZ @ 0x18001CA70 (-Release@CExtractConstIcon@@UEAAKXZ.c)
 *     ?QueryInterface@CExtractConstIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001CB40 (-QueryInterface@CExtractConstIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CExtractConstIcon_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  CExtractConstIcon *v6; // rax
  IUnknown *v7; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = (CExtractConstIcon *)HeapAlloc(ProcessHeap, 8u, 0x488uLL);
  if ( v6 )
    v7 = (IUnknown *)CExtractConstIcon::CExtractConstIcon(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CExtractConstIcon::QueryInterface(v7, a2, a3);
    CExtractConstIcon::Release((CExtractConstIcon *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
