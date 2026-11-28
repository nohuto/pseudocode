/*
 * XREFs of ??_G?$CEnumAny@UIEnumAssocHandlers@@PEAUIAssocHandler@@@@UEAAPEAXI@Z @ 0x1802A52B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall CEnumAny<IEnumAssocHandlers,IAssocHandler *>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &CEnumAny<IEnumAssocHandlers,IAssocHandler *>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x10);
  return a1;
}
