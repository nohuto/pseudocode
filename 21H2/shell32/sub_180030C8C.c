/*
 * XREFs of sub_180030C8C @ 0x180030C8C
 * Callers:
 *     sub_180030C48 @ 0x180030C48 (sub_180030C48.c)
 *     sub_180269098 @ 0x180269098 (sub_180269098.c)
 *     sub_18027FDF8 @ 0x18027FDF8 (sub_18027FDF8.c)
 *     sub_180284130 @ 0x180284130 (sub_180284130.c)
 *     sub_180286760 @ 0x180286760 (sub_180286760.c)
 *     sub_1802870D0 @ 0x1802870D0 (sub_1802870D0.c)
 *     sub_180318640 @ 0x180318640 (sub_180318640.c)
 *     sub_180445250 @ 0x180445250 (sub_180445250.c)
 *     sub_1804456F4 @ 0x1804456F4 (sub_1804456F4.c)
 *     sub_1804457A0 @ 0x1804457A0 (sub_1804457A0.c)
 *     sub_180445BA4 @ 0x180445BA4 (sub_180445BA4.c)
 *     sub_180445C9C @ 0x180445C9C (sub_180445C9C.c)
 *     sub_180445F48 @ 0x180445F48 (sub_180445F48.c)
 * Callees:
 *     sub_18007D784 @ 0x18007D784 (sub_18007D784.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180030C8C(IUnknown *punk, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  if ( IUnknown_QueryService(punk, &CLSID_IFolderView, &stru_1806222B0, &ppvOut) < 0
    || (v5 = (*(__int64 (__fastcall **)(void *, const IID *, _QWORD *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &riid, a3),
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
        v5 < 0) )
  {
    v5 = sub_18007D784(punk, (IID *)&stru_18061FC98, &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, const IID *, _QWORD *))(*(_QWORD *)v8 + 32LL))(v8, &riid, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v5;
}
