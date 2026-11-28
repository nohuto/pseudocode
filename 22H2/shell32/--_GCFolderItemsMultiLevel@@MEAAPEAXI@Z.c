/*
 * XREFs of ??_GCFolderItemsMultiLevel@@MEAAPEAXI@Z @ 0x18054CBE0
 * Callers:
 *     ??_ECFolderItemsMultiLevel@@OBA@EAAPEAXI@Z @ 0x18015D4B0 (--_ECFolderItemsMultiLevel@@OBA@EAAPEAXI@Z.c)
 *     ??_ECFolderItemsMultiLevel@@OCI@EAAPEAXI@Z @ 0x18015D4C0 (--_ECFolderItemsMultiLevel@@OCI@EAAPEAXI@Z.c)
 *     ?Release@CFolderItemsMultiLevel@@UEAAKXZ @ 0x18054D390 (-Release@CFolderItemsMultiLevel@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x18054CB1C (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 */

CFolderItemsMultiLevel *__fastcall CFolderItemsMultiLevel::`scalar deleting destructor'(
        CFolderItemsMultiLevel *this,
        char a2)
{
  CFolderItemsMultiLevel::~CFolderItemsMultiLevel(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x80);
  return this;
}
