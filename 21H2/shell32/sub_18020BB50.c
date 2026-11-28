/*
 * XREFs of sub_18020BB50 @ 0x18020BB50
 * Callers:
 *     sub_18020E820 @ 0x18020E820 (sub_18020E820.c)
 *     sub_1802232E8 @ 0x1802232E8 (sub_1802232E8.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800D0154 @ 0x1800D0154 (sub_1800D0154.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18020BB50(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rcx
  int v5; // ebx
  int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 1184);
  v8 = 0LL;
  if ( v3 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v3 + 152LL))(v3, &v8);
  else
    v5 = -2147467259;
  if ( v5 < 0 )
  {
    *a2 = -1;
  }
  else
  {
    if ( (_QWORD)v8 )
      v6 = DWORD2(v8);
    else
      v6 = sub_1800D0154(*(_QWORD *)(a1 + 1184), 0LL);
    *a2 = v6;
    sub_180035558((__int64 *)&v8);
  }
  return (unsigned int)v5;
}
