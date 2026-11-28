/*
 * XREFs of sub_180511480 @ 0x180511480
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003F6A8 @ 0x18003F6A8 (sub_18003F6A8.c)
 *     sub_18003F7B0 @ 0x18003F7B0 (sub_18003F7B0.c)
 *     sub_180047024 @ 0x180047024 (sub_180047024.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 */

__int64 __fastcall sub_180511480(void *a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  const WCHAR *v7; // rax
  LSTATUS v8; // eax
  unsigned int v9; // ecx
  _WORD v11[2088]; // [rsp+30h] [rbp-1078h] BYREF

  v3 = *(_QWORD *)a3;
  sub_18003F6A8(*(_QWORD *)a3, 2, a1, a2, a3);
  v7 = sub_180047024(*(unsigned __int16 **)(a3 + 8), v11, 2084);
  v8 = SHDeleteValueW(*(HKEY *)(v3 + 1208), 0LL, v7);
  v9 = 0;
  if ( v8 )
    return (unsigned int)sub_18003F7B0((const BYTE *)a1, a2, (__int64 *)a3);
  return v9;
}
