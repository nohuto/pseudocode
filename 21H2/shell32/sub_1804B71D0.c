/*
 * XREFs of sub_1804B71D0 @ 0x1804B71D0
 * Callers:
 *     sub_1804B4E40 @ 0x1804B4E40 (sub_1804B4E40.c)
 *     sub_1804B5430 @ 0x1804B5430 (sub_1804B5430.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180268B8C @ 0x180268B8C (sub_180268B8C.c)
 */

__int64 __fastcall sub_1804B71D0(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  int v3; // edi
  __int64 *v4; // rcx
  HLOCAL v5; // rbx
  __int64 v6; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]
  HLOCAL hMem; // [rsp+60h] [rbp+18h] BYREF

  v3 = sub_180268B8C(a2, &hMem);
  if ( v3 >= 0 )
  {
    v4 = *(__int64 **)(a1 + 40);
    v5 = hMem;
    v9 = 0LL;
    v8 = 0LL;
    LOWORD(v8) = 31;
    v6 = *v4;
    *((_QWORD *)&v8 + 1) = hMem;
    v3 = (*(__int64 (__fastcall **)(__int64 *, const wchar_t *, __int128 *))(v6 + 32))(v4, L"serializedLink", &v8);
    LocalFree(v5);
  }
  return (unsigned int)v3;
}
