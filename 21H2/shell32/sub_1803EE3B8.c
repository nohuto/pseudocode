/*
 * XREFs of sub_1803EE3B8 @ 0x1803EE3B8
 * Callers:
 *     sub_1803EC900 @ 0x1803EC900 (sub_1803EC900.c)
 *     sub_1803ECC40 @ 0x1803ECC40 (sub_1803ECC40.c)
 *     sub_1803EDFC0 @ 0x1803EDFC0 (sub_1803EDFC0.c)
 *     sub_1803EE0E8 @ 0x1803EE0E8 (sub_1803EE0E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EE2CC @ 0x1803EE2CC (sub_1803EE2CC.c)
 */

__int64 __fastcall sub_1803EE3B8(__int64 a1)
{
  int v1; // ebx
  WCHAR psz1[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 176) )
  {
    v1 = sub_1803EE2CC(a1, psz1);
    if ( v1 >= 0 && !StrCmpIW(psz1, (PCWSTR)(a1 + 236)) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 176) + 16LL))(*(_QWORD *)(a1 + 176));
      *(_QWORD *)(a1 + 176) = 0LL;
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v1;
}
