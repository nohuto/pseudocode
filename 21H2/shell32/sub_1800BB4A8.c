/*
 * XREFs of sub_1800BB4A8 @ 0x1800BB4A8
 * Callers:
 *     sub_1800BB098 @ 0x1800BB098 (sub_1800BB098.c)
 *     sub_1800BB3C0 @ 0x1800BB3C0 (sub_1800BB3C0.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800BB4A8(_QWORD *a1)
{
  void *v2; // rcx
  HKEY v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  v2 = (void *)a1[16];
  if ( v2 )
  {
    sub_180048D20(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_180050B30, 0LL);
    a1[16] = 0LL;
  }
  v3 = (HKEY)a1[15];
  if ( v3 )
  {
    RegCloseKey(v3);
    a1[15] = 0LL;
  }
  v4 = a1[11];
  a1[11] = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = a1[12];
  a1[12] = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = (void *)a1[24];
  if ( v6 )
  {
    DeleteObject(v6);
    a1[24] = 0LL;
  }
  v7 = a1[25];
  if ( v7 )
    (*(void (__fastcall **)(__int64, const IID *, _QWORD *, _QWORD))(*(_QWORD *)v7 + 32LL))(
      v7,
      &stru_18061F3B8,
      a1,
      0LL);
  v8 = a1[25];
  a1[25] = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
}
