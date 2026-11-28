/*
 * XREFs of ??_ECSearchConnectorFolder@@EEAAPEAXI@Z @ 0x180518130
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSearchConnectorFolder *__fastcall CSearchConnectorFolder::`vector deleting destructor'(
        CSearchConnectorFolder *this,
        char a2)
{
  *(_QWORD *)this = &CSearchConnectorFolder::`vftable'{for `CAggregatedUnknown'};
  *((_QWORD *)this + 4) = &CSearchConnectorFolder::`vftable'{for `IPersistFolder3'};
  *((_QWORD *)this + 5) = &CSearchConnectorFolder::`vftable'{for `ISearchBoxSettings'};
  CoTaskMemFree(*((LPVOID *)this + 7));
  SHWeakReleaseInterface((char *)this + 32, (char *)this + 48);
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
