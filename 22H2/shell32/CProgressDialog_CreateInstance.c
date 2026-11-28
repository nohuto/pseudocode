/*
 * XREFs of CProgressDialog_CreateInstance @ 0x1803F9940
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ??0CProgressDialog@@QEAA@XZ @ 0x1803F2684 (--0CProgressDialog@@QEAA@XZ.c)
 *     ?InitProgressDialog@CProgressDialog@@QEAAJXZ @ 0x1803F35E0 (-InitProgressDialog@CProgressDialog@@QEAAJXZ.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x1803F3A40 (-Release@CProgressDialog@@UEAAKXZ.c)
 */

__int64 __fastcall CProgressDialog_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT inited; // edi
  CProgressDialog *v6; // rax
  CProgressDialog *v7; // rbx

  *a3 = 0LL;
  inited = -2147024882;
  v6 = (CProgressDialog *)operator new(0x138uLL);
  if ( v6 )
    v7 = CProgressDialog::CProgressDialog(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    inited = CProgressDialog::InitProgressDialog(v7);
    if ( inited >= 0 )
      inited = QISearch(v7, &stru_1805D1000, a2, a3);
    CProgressDialog::Release(v7);
  }
  return (unsigned int)inited;
}
