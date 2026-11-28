/*
 * XREFs of ??1HIDDENRECYCLEBINDATAV2@@QEAA@XZ @ 0x180340508
 * Callers:
 *     _CBitBucket::DataEntryToIDList_::_1_::dtor$0 @ 0x18034102C (_CBitBucket--DataEntryToIDList_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x180235B60 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 */

void __fastcall HIDDENRECYCLEBINDATAV2::~HIDDENRECYCLEBINDATAV2(LPVOID *this)
{
  UnInitDeletedItem(this + 1);
}
