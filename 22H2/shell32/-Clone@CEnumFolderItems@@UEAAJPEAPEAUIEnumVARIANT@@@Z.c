/*
 * XREFs of ?Clone@CEnumFolderItems@@UEAAJPEAPEAUIEnumVARIANT@@@Z @ 0x180550E80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumFolderItems@@QEAA@PEAVCFolderItems@@@Z @ 0x180550C30 (--0CEnumFolderItems@@QEAA@PEAVCFolderItems@@@Z.c)
 *     ?Release@CEnumFolderItems@@UEAAKXZ @ 0x180551460 (-Release@CEnumFolderItems@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumFolderItems::Clone(struct CFolderItems **this, struct IEnumVARIANT **a2)
{
  unsigned int v4; // edi
  CEnumFolderItems *v5; // rax
  CEnumFolderItems *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CEnumFolderItems *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CEnumFolderItems::CEnumFolderItems(v5, this[2]);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805D2250, &GUID_00020404_0000_0000_c000_000000000046, (void **)a2);
    CEnumFolderItems::Release(v6);
  }
  return v4;
}
