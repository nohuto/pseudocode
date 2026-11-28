/*
 * XREFs of sub_1803FD0E0 @ 0x1803FD0E0
 * Callers:
 *     sub_180401A90 @ 0x180401A90 (sub_180401A90.c)
 *     sub_180401C20 @ 0x180401C20 (sub_180401C20.c)
 *     sub_180407460 @ 0x180407460 (sub_180407460.c)
 *     sub_1804077F4 @ 0x1804077F4 (sub_1804077F4.c)
 *     sub_180407B64 @ 0x180407B64 (sub_180407B64.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_180247438 @ 0x180247438 (sub_180247438.c)
 *     sub_1803FE07C @ 0x1803FE07C (sub_1803FE07C.c)
 */

__int64 __fastcall sub_1803FD0E0(__int64 *a1, const WCHAR **a2)
{
  LPVOID v4; // rax
  int v5; // edi
  __int64 v6; // rax
  const WCHAR *v7; // rax
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  const WCHAR *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = sub_180114470(0x28uLL);
  if ( v4 )
  {
    v6 = sub_1803FE07C(v4);
    v10 = 0LL;
    sub_1802081C4(&v10, v6);
    v7 = *a2;
    v8 = v10;
    v11 = v7;
    v5 = sub_180247438(v10 + 32, &v11);
    if ( v5 >= 0 )
    {
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      *a1 = v8;
      v5 = 0;
    }
    sub_18001757C(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
