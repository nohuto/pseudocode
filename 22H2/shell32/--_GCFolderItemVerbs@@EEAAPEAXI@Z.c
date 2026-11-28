/*
 * XREFs of ??_GCFolderItemVerbs@@EEAAPEAXI@Z @ 0x18054AD04
 * Callers:
 *     ??_ECFolderItemVerbs@@GBI@EAAPEAXI@Z @ 0x18015D380 (--_ECFolderItemVerbs@@GBI@EAAPEAXI@Z.c)
 *     ??_ECFolderItemVerbs@@GEA@EAAPEAXI@Z @ 0x18015D390 (--_ECFolderItemVerbs@@GEA@EAAPEAXI@Z.c)
 *     ?Release@CFolderItemVerbs@@UEAAKXZ @ 0x18054BD10 (-Release@CFolderItemVerbs@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFolderItemVerbs@@EEAA@XZ @ 0x18054AB50 (--1CFolderItemVerbs@@EEAA@XZ.c)
 */

CFolderItemVerbs *__fastcall CFolderItemVerbs::`scalar deleting destructor'(CFolderItemVerbs *this, char a2)
{
  CFolderItemVerbs::~CFolderItemVerbs(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
