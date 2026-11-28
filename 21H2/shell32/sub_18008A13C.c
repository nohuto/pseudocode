/*
 * XREFs of sub_18008A13C @ 0x18008A13C
 * Callers:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008A13C(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = sub_180114470(632LL, &unk_180704D38);
  if ( v4 )
  {
    *(_DWORD *)(v4 + 8) = 1;
    *(_QWORD *)v4 = &off_1805BE108;
    memset((void *)(v4 + 40), 0, 0x250uLL);
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_OWORD *)(v4 + 24) = xmmword_18061F238;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v3 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v4)(v4, &unk_18061F228, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v3;
}
