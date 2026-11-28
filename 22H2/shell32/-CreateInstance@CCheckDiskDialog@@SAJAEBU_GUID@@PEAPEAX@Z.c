/*
 * XREFs of ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18023F494
 * Callers:
 *     CCheckDiskDialog_CreateInstance @ 0x180244C70 (CCheckDiskDialog_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ??0CCheckDiskDialog@@AEAA@XZ @ 0x18023EB88 (--0CCheckDiskDialog@@AEAA@XZ.c)
 *     ?Release@CCheckDiskDialog@@UEAAKXZ @ 0x180241D40 (-Release@CCheckDiskDialog@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCheckDiskDialog::CreateInstance(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  CCheckDiskDialog *v5; // rax
  CCheckDiskDialog *v6; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = (CCheckDiskDialog *)operator new(0x130uLL);
  if ( v5 )
    v6 = CCheckDiskDialog::CCheckDiskDialog(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = QISearch(v6, &`CCheckDiskDialog::QueryInterface'::`2'::qit, riid, ppv);
    CCheckDiskDialog::Release(v6);
  }
  return v4;
}
