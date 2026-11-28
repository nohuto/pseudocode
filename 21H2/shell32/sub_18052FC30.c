/*
 * XREFs of sub_18052FC30 @ 0x18052FC30
 * Callers:
 *     sub_1800150B0 @ 0x1800150B0 (sub_1800150B0.c)
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18052FC30(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  int v7; // ebx
  int v8; // eax
  void *v9; // rcx
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 2147844096LL, &pv) >= 0
    || (v7 = sub_18001DC5C(a2, 0LL, v6, (__int64)&stru_18061F1E8, &v12), v7 >= 0)
    && (v7 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v12 + 40LL))(v12, 2147844096LL, &pv),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12),
        v7 >= 0) )
  {
    v8 = sub_180093F10((char *)(a1 + 572), 260LL, (const char *)L"%s:%s", pv, a3);
    v9 = pv;
    v7 = v8;
    *(_DWORD *)(a1 + 1096) = 0;
    CoTaskMemFree(v9);
  }
  return (unsigned int)v7;
}
