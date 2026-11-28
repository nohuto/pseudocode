/*
 * XREFs of ?Release@CDateGroupingDescription@@UEAAKXZ @ 0x180263760
 * Callers:
 *     ?Release@CDateGroupingDescription@@W7EAAKXZ @ 0x180153330 (-Release@CDateGroupingDescription@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CDateGroupingDescription@@SAJW4DATE_TIME_UNIT@@AEBU_FILETIME@@1AEBU_GUID@@PEAPEAX@Z @ 0x180264E20 (-s_CreateInstance@CDateGroupingDescription@@SAJW4DATE_TIME_UNIT@@AEBU_FILETIME@@1AEBU_GUID@@PEAP.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDateGroupingDescription::Release(CDateGroupingDescription *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CDateGroupingDescription::`vftable'{for `IDateGroupingDescription'};
    *((_QWORD *)this + 1) = &CDateGroupingDescription::`vftable'{for `IPersistStream'};
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v1;
}
