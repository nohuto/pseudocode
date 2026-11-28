/*
 * XREFs of sub_18028103C @ 0x18028103C
 * Callers:
 *     sub_1800897C0 @ 0x1800897C0 (sub_1800897C0.c)
 *     sub_1802817F0 @ 0x1802817F0 (sub_1802817F0.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_18028103C(__int64 a1)
{
  bool v2; // si
  int (__fastcall *v3)(__int64, __int64, LPVOID *); // rbx
  int SyncRootInfoByPath; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  int v7; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v8; // [rsp+40h] [rbp-C0h] BYREF
  int v9; // [rsp+48h] [rbp-B8h]
  __int16 v10; // [rsp+4Ch] [rbp-B4h]
  _WORD v11[529]; // [rsp+4Eh] [rbp-B2h] BYREF

  v2 = 1;
  pv = 0LL;
  v3 = *(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL);
  sub_1800AF488(&pv, 0LL);
  if ( v3(a1, 2147844096LL, &pv) >= 0 )
  {
    v8 = 0LL;
    v9 = 0;
    v10 = 0;
    memset(v11, 0, 0x413uLL);
    v7 = 0;
    SyncRootInfoByPath = CfGetSyncRootInfoByPath(pv, 1LL, &v8, 1064LL, &v7);
    if ( (int)(SyncRootInfoByPath + 0x80000000) < 0 || SyncRootInfoByPath == -2147024662 )
      v2 = *(_DWORD *)&v11[5] != 0;
  }
  if ( pv )
    CoTaskMemFree(pv);
  return v2;
}
