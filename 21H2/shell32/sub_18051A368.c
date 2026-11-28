/*
 * XREFs of sub_18051A368 @ 0x18051A368
 * Callers:
 *     sub_18051D680 @ 0x18051D680 (sub_18051D680.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051A07C @ 0x18051A07C (sub_18051A07C.c)
 */

__int64 __fastcall sub_18051A368(__int64 a1, int a2, __int64 a3)
{
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  int v9; // [rsp+20h] [rbp-48h]
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h] BYREF
  int v12; // [rsp+3Ch] [rbp-2Ch] BYREF

  v6 = 0;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 344) + 120LL))(*(_QWORD *)(a1 + 344), &v11) >= 0 && v11 )
  {
    v7 = 0;
    if ( a2 )
      v7 = v11 - 1;
    if ( (int)sub_18051A07C(
                *(_QWORD *)(a1 + 344),
                (__int64 (__fastcall ***)(_QWORD, LPVOID, _DWORD *))((a1 + 24) & -(__int64)(a1 != 0)),
                v7,
                0LL,
                v9,
                &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, void *, __int64, int *))(*(_QWORD *)a3 + 56LL))(a3, ppv, 805306368LL, &v12) >= 0
        && !v12 )
      {
        v6 = 1;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return v6;
}
