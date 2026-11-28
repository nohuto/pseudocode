/*
 * XREFs of sub_180217F80 @ 0x180217F80
 * Callers:
 *     sub_180218D2C @ 0x180218D2C (sub_180218D2C.c)
 *     sub_18021E800 @ 0x18021E800 (sub_18021E800.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x18009BA60 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802711C0 @ 0x1802711C0 (sub_1802711C0.c)
 */

__int64 __fastcall sub_180217F80(__int64 a1, __int64 a2)
{
  int CachedImageIndexW; // eax
  int v5; // r9d
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -166, 0);
  v6 = sub_1802711C0(*(_QWORD *)(a1 + 624), *(_QWORD *)(a1 + 720), CachedImageIndexW, v5, (__int64)&v8);
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL))(a2, v8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
