/*
 * XREFs of sub_180555520 @ 0x180555520
 * Callers:
 *     sub_180160050 @ 0x180160050 (sub_180160050.c)
 *     sub_180160060 @ 0x180160060 (sub_180160060.c)
 *     sub_180160070 @ 0x180160070 (sub_180160070.c)
 *     sub_180160080 @ 0x180160080 (sub_180160080.c)
 *     sub_180160090 @ 0x180160090 (sub_180160090.c)
 *     sub_1801600A0 @ 0x1801600A0 (sub_1801600A0.c)
 *     sub_1801600B0 @ 0x1801600B0 (sub_1801600B0.c)
 *     sub_1801600C0 @ 0x1801600C0 (sub_1801600C0.c)
 *     sub_1801600D0 @ 0x1801600D0 (sub_1801600D0.c)
 *     sub_1801600E0 @ 0x1801600E0 (sub_1801600E0.c)
 *     sub_1801600F0 @ 0x1801600F0 (sub_1801600F0.c)
 *     sub_180160100 @ 0x180160100 (sub_180160100.c)
 *     sub_180160110 @ 0x180160110 (sub_180160110.c)
 *     sub_180160120 @ 0x180160120 (sub_180160120.c)
 *     sub_180160130 @ 0x180160130 (sub_180160130.c)
 *     sub_180160140 @ 0x180160140 (sub_180160140.c)
 *     sub_18055B9B0 @ 0x18055B9B0 (sub_18055B9B0.c)
 *     sub_18055BF40 @ 0x18055BF40 (sub_18055BF40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180555520(char *that, IID *riid, void **ppv)
{
  HRESULT v6; // r9d
  __int64 v7; // rax

  v6 = QISearch(that, &stru_180601430, riid, ppv);
  if ( v6 < 0 )
  {
    v6 = QISearch(that, &stru_1805B4360, riid, ppv);
    if ( v6 < 0 )
      v6 = QISearch(that + 104, &stru_1805D37D0, riid, ppv);
  }
  if ( !v6 )
    return (unsigned int)v6;
  v7 = *(_QWORD *)&riid->Data1 - 0x11D05764D82BE2B0LL;
  if ( *(_QWORD *)&riid->Data1 == 0x11D05764D82BE2B0LL )
    v7 = *(_QWORD *)riid->Data4 + 0x5DFA28B03FFF9157LL;
  if ( v7 )
    return (unsigned int)v6;
  *ppv = that;
  (*(void (__fastcall **)(char *))(*(_QWORD *)that + 8LL))(that);
  return 0LL;
}
