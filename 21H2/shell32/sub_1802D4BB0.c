/*
 * XREFs of sub_1802D4BB0 @ 0x1802D4BB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180298D8C @ 0x180298D8C (sub_180298D8C.c)
 *     sub_180298E00 @ 0x180298E00 (sub_180298E00.c)
 *     sub_180298E28 @ 0x180298E28 (sub_180298E28.c)
 */

__int64 __fastcall sub_1802D4BB0(_QWORD *a1, _BYTE *a2)
{
  int v2; // ebx
  _QWORD *v5; // r14
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  if ( (*a2 & 1) != 0 )
    v2 = sub_180298D8C(a1[3]) != 0;
  if ( (*a2 & 2) != 0 && (unsigned int)sub_180298E00(a1[3]) )
    v2 |= 2u;
  if ( (*a2 & 4) != 0 && sub_180298E28(a1[3]) )
    v2 |= 4u;
  if ( (*a2 & 8) != 0 && ((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 184LL))(a1[3]) & 0x40) != 0 )
    v2 |= 8u;
  if ( (*a2 & 0x10) != 0 )
  {
    v5 = a1 + 4;
    if ( a1[4] || (*v5 = 0LL, SHCoCreateInstance_0(0LL, &stru_18061A9B8, 0LL, &stru_18061A9C8, (void **)a1 + 4) >= 0) )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, const IID *, __int64 *))(*(_QWORD *)*v5 + 160LL))(
             *v5,
             a1[1],
             &stru_180621360,
             &v8) >= 0 )
      {
        v2 |= 0x10u;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  v6 = v2 | 0x20;
  if ( (*(_DWORD *)a2 & 0x20) == 0 )
    v6 = v2;
  *(_DWORD *)a2 = v6;
  return 0LL;
}
