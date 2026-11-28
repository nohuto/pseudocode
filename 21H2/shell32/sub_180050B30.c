/*
 * XREFs of sub_180050B30 @ 0x180050B30
 * Callers:
 *     sub_18001FD90 @ 0x18001FD90 (sub_18001FD90.c)
 *     sub_180060D00 @ 0x180060D00 (sub_180060D00.c)
 *     sub_18048471C @ 0x18048471C (sub_18048471C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180050B30(__int64 *a1)
{
  HKEY v2; // rcx
  void *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v2 = (HKEY)a1[1];
  if ( v2 )
  {
    RegCloseKey(v2);
    a1[1] = 0LL;
  }
  v3 = (void *)a1[19];
  if ( v3 )
  {
    DeleteObject(v3);
    a1[19] = 0LL;
  }
  IUnknown_SetSite((IUnknown *)a1[18], 0LL);
  v4 = a1[18];
  a1[18] = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  IUnknown_SetSite((IUnknown *)a1[22], 0LL);
  v5 = *a1;
  *a1 = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = a1[22];
  a1[22] = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = a1[23];
  a1[23] = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return 1LL;
}
