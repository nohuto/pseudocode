/*
 * XREFs of sub_1805699B0 @ 0x1805699B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805699B0(__int64 a1, __int128 *a2, _QWORD *a3)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // xmm1_8
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) == 1 )
  {
    v4 = *(__int64 **)(a1 + 40);
    if ( v4 )
    {
      v5 = *v4;
      v6 = *((_QWORD *)a2 + 2);
      v7 = *a2;
      v8 = v6;
      return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v5 + 88))(v4, &v7);
    }
  }
  else if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) == 2 || ((*(_DWORD *)(a1 + 128) >> 1) & 7) == 4 )
  {
    return 1LL;
  }
  return 2147614723LL;
}
