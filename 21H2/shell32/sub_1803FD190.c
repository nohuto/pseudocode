/*
 * XREFs of sub_1803FD190 @ 0x1803FD190
 * Callers:
 *     sub_1804073BC @ 0x1804073BC (sub_1804073BC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802081C4 @ 0x1802081C4 (sub_1802081C4.c)
 *     sub_180247438 @ 0x180247438 (sub_180247438.c)
 *     sub_1803FE07C @ 0x1803FE07C (sub_1803FE07C.c)
 */

__int64 __fastcall sub_1803FD190(__int64 *a1, const WCHAR *a2)
{
  LPVOID v4; // rax
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  const WCHAR *v10; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = sub_180114470(0x28uLL);
  if ( v4 )
  {
    v6 = sub_1803FE07C(v4);
    v9 = 0LL;
    sub_1802081C4(&v9, v6);
    v10 = a2;
    v7 = v9;
    v5 = sub_180247438(v9 + 32, &v10);
    if ( v5 >= 0 )
    {
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      *a1 = v7;
      v5 = 0;
    }
    sub_18001757C(&v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
