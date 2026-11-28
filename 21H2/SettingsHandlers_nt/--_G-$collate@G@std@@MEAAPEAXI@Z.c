/*
 * XREFs of ??_G?$collate@G@std@@MEAAPEAXI@Z @ 0x1800C6920
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall std::collate<unsigned short>::`scalar deleting destructor'(void **Block, char a2)
{
  *Block = &std::collate<unsigned short>::`vftable';
  free(Block[3]);
  std::locale::facet::~facet((std::locale::facet *)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
