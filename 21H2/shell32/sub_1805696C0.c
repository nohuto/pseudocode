/*
 * XREFs of sub_1805696C0 @ 0x1805696C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805696C0(__int64 a1, __int128 *a2, __int64 a3)
{
  __int128 v3; // xmm0
  __int64 v5; // xmm1_8
  int v6; // eax
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h]
  int v12; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+54h] [rbp-24h] BYREF
  _BYTE v14[4]; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v15[4]; // [rsp+5Ch] [rbp-1Ch] BYREF

  v3 = *a2;
  v5 = *((_QWORD *)a2 + 2);
  *(_WORD *)a3 = 3;
  switch ( (*(_DWORD *)(a1 + 128) >> 1) & 7 )
  {
    case 1:
      v8 = *(__int64 **)(a1 + 40);
      if ( v8 )
      {
        v9 = *v8;
        v10 = v3;
        v11 = v5;
        return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v9 + 104))(v8, &v10);
      }
      break;
    case 2:
      if ( (*(int (__fastcall **)(_QWORD, int *, _BYTE *, _BYTE *, int *))(**(_QWORD **)(a1 + 88) + 56LL))(
             *(_QWORD *)(a1 + 88),
             &v13,
             v15,
             v14,
             &v12) >= 0
        && v12 )
      {
        v6 = 22;
      }
      else
      {
        v6 = v13 != 0 ? 11 : 2;
      }
      *(_DWORD *)(a3 + 8) = v6;
      return 0LL;
    case 4:
      *(_DWORD *)(a3 + 8) = 12;
      return 0LL;
  }
  return 2147614723LL;
}
