/*
 * XREFs of ?Release@CEnumEntry@@UEAAKXZ @ 0x1803AD470
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x180030BB0 (-Release@CTravelLog@@UEAAKXZ.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x180032438 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CEnumEntry::Release(CEnumEntry *this, unsigned int a2)
{
  unsigned __int32 v3; // edi
  CTravelLog *v4; // rcx

  v3 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v3 && this )
  {
    *(_QWORD *)this = &CEnumEntry::`vftable';
    v4 = (CTravelLog *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = 0LL;
    if ( v4 )
      CTravelLog::Release(v4, a2);
    SafeRelease<IShellView>((__int64 *)this + 4);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v3;
}
