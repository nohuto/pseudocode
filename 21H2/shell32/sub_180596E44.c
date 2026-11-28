/*
 * XREFs of sub_180596E44 @ 0x180596E44
 * Callers:
 *     sub_180597094 @ 0x180597094 (sub_180597094.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180596ED8 @ 0x180596ED8 (sub_180596ED8.c)
 */

__int64 __fastcall sub_180596E44(__int64 a1, __int64 a2, _QWORD *a3)
{
  LPVOID v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, const IID *, _QWORD *); // rbx
  __int64 (__fastcall ***v7)(_QWORD, const IID *, _QWORD *); // rax
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = sub_180114470(0x20uLL);
  v6 = 0LL;
  if ( v5 && (v7 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))sub_180596ED8(v5, a1), (v6 = v7) != 0LL) )
    v8 = (**v7)(v7, &iid, a3);
  else
    v8 = -2147024882;
  if ( v6 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*v6)[2])(v6);
  return v8;
}
