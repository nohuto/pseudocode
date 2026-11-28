/*
 * XREFs of ?GetComplexAssocInfo@CFTAssocStore@@UEAAJPEBGK0KPEAPEAUIAssocInfo@@@Z @ 0x18045B510
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??0CFTAssocInfo@@QEAA@XZ @ 0x1804C6E10 (--0CFTAssocInfo@@QEAA@XZ.c)
 */

__int64 __fastcall CFTAssocStore::GetComplexAssocInfo(
        CFTAssocStore *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IAssocInfo **a6)
{
  CFTAssocInfo *v9; // rax
  struct IAssocInfo *v10; // rcx
  int v11; // edi

  v9 = (CFTAssocInfo *)operator new(0x660uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
    v10 = CFTAssocInfo::CFTAssocInfo(v9);
  else
    v10 = 0LL;
  *a6 = v10;
  if ( v10 )
  {
    v11 = (*(__int64 (__fastcall **)(struct IAssocInfo *, _QWORD, const unsigned __int16 *, _QWORD, const unsigned __int16 *))(*(_QWORD *)v10 + 32LL))(
            v10,
            a3,
            a2,
            a5,
            a4);
    if ( v11 < 0 )
    {
      CZeroInitNew::operator delete(*a6, (const struct std::nothrow_t *)8);
      *a6 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
