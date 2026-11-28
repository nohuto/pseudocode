/*
 * XREFs of sub_18040B934 @ 0x18040B934
 * Callers:
 *     sub_18040B310 @ 0x18040B310 (sub_18040B310.c)
 *     sub_18040D488 @ 0x18040D488 (sub_18040D488.c)
 *     sub_18040E3AC @ 0x18040E3AC (sub_18040E3AC.c)
 *     sub_18040F238 @ 0x18040F238 (sub_18040F238.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18040B934(__int64 *a1)
{
  __int64 v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  LocalFree((HLOCAL)a1[1]);
  v3 = (void *)a1[2];
  a1[1] = 0LL;
  CoTaskMemFree(v3);
  v4 = (void *)a1[3];
  a1[2] = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)a1[4];
  a1[3] = 0LL;
  CoTaskMemFree(v5);
  a1[4] = 0LL;
}
