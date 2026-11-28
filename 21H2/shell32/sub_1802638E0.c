/*
 * XREFs of sub_1802638E0 @ 0x1802638E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180261684 @ 0x180261684 (sub_180261684.c)
 *     sub_180261798 @ 0x180261798 (sub_180261798.c)
 *     sub_180263DA0 @ 0x180263DA0 (sub_180263DA0.c)
 *     sub_1803EFEC8 @ 0x1803EFEC8 (sub_1803EFEC8.c)
 */

__int64 __fastcall sub_1802638E0(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v4; // edi
  int v6; // ebx
  __int64 v7; // r9
  int v9; // [rsp+30h] [rbp-58h]
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-40h] BYREF

  v4 = a2;
  v6 = sub_180263DA0(a1, a2, &v10);
  if ( v6 >= 0 )
  {
    if ( v4 == -10 )
    {
      v6 = sub_180261798(-10, (LARGE_INTEGER)((*(_DWORD *)(a1 + 144) != 1) - 1LL), a1 + 24, v7, v10, 0LL, a3);
    }
    else
    {
      pvar.vt = 19;
      pvar.lVal = sub_1803EFEC8(v4);
      v6 = sub_180261684(v4, (__int64)&pvar, a1 + 24, 0, v10, 0LL, v9, a3);
      PropVariantClear(&pvar);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
