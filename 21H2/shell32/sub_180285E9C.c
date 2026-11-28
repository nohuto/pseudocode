/*
 * XREFs of sub_180285E9C @ 0x180285E9C
 * Callers:
 *     sub_180285D9C @ 0x180285D9C (sub_180285D9C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180287FA4 @ 0x180287FA4 (sub_180287FA4.c)
 */

__int64 __fastcall sub_180285E9C(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // ebp
  int v4; // esi
  unsigned int v5; // edi
  int v10; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+24h] [rbp-44h] BYREF
  int v12; // [rsp+28h] [rbp-40h] BYREF
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( !a3 )
    goto LABEL_16;
  while ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, v5, &v13) < 0 )
  {
LABEL_9:
    if ( ++v5 >= a3 )
      goto LABEL_12;
  }
  if ( (int)sub_180287FA4(v13, &v11, &v12, &v10) < 0 )
    goto LABEL_8;
  v4 |= v10;
  if ( v11 == 1 )
  {
    if ( (unsigned int)(v12 - 2) <= 1 )
      v3 = 1;
    goto LABEL_8;
  }
  if ( ((v11 - 2) & 0xFFFFFFFD) != 0 )
  {
LABEL_8:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    goto LABEL_9;
  }
  *(_DWORD *)(a1 + 68) = 1;
LABEL_12:
  if ( v3 && *(_DWORD *)(a1 + 68) != 1 )
    *(_DWORD *)(a1 + 68) = 2;
  if ( !v4 )
LABEL_16:
    *(_DWORD *)(a1 + 68) = 0;
  return 0LL;
}
