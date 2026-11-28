/*
 * XREFs of sub_18033D920 @ 0x18033D920
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18033D920(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v5; // rcx
  unsigned int v6; // edi
  int v8; // ecx
  int v9; // eax
  int v11; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0;
  v5 = *(_QWORD *)(a1 + 96);
  v6 = -1;
  if ( v5 )
  {
    if ( *(_DWORD *)(a1 + 44) >= 0x20000u )
      goto LABEL_6;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v5 + 24LL))(v5, a2, a3, &v11);
    if ( v8 >= 0 )
    {
      v9 = v11;
      *(_DWORD *)(a1 + 44) += v11;
      v6 = 0;
      *a4 = v9;
    }
    if ( v8 )
LABEL_6:
      sub_180034C40((__int64 *)(a1 + 96));
  }
  return v6;
}
