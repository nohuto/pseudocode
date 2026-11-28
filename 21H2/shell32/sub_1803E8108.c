/*
 * XREFs of sub_1803E8108 @ 0x1803E8108
 * Callers:
 *     ??_G__ExceptionPtr@@QEAAPEAXI@Z_1 @ 0x1803E8270 (--_G__ExceptionPtr@@QEAAPEAXI@Z_1.c)
 * Callees:
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803E8108(__int64 *a1)
{
  void *v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx

  *a1 = (__int64)off_1805E4F40;
  a1[2] = (__int64)off_1805E4F00;
  a1[3] = (__int64)off_1805E4E98;
  a1[4] = (__int64)off_1805E4E78;
  a1[5] = (__int64)off_1805E4ED8;
  a1[6] = (__int64)off_1805E4EB8;
  v2 = (void *)a1[19];
  if ( v2 )
  {
    sub_180049370(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1803EA550, 0LL);
    a1[19] = 0LL;
  }
  sub_180034C40(a1 + 9);
  sub_180035558(a1 + 10);
  sub_180034C40(a1 + 8);
  v3 = a1[15];
  if ( v3 )
    sub_18002AC30(v3);
  v4 = (void *)a1[16];
  if ( v4 )
    DeleteObject(v4);
  v5 = a1[17];
  if ( v5 )
    (*(void (__fastcall **)(__int64, const CLSID *, __int64 *, _QWORD))(*(_QWORD *)v5 + 32LL))(
      v5,
      &stru_180637B90,
      a1,
      0LL);
  sub_180034C40(a1 + 17);
  sub_180034C40(a1 + 18);
  v6 = (void *)a1[19];
  if ( v6 )
  {
    sub_180049370(v6, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    a1[19] = 0LL;
    sub_180054C10(0LL);
    a1[19] = 0LL;
  }
  *a1 = (__int64)&off_1805C0928;
  return sub_180034C18(a1 + 1);
}
