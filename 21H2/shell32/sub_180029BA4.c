/*
 * XREFs of sub_180029BA4 @ 0x180029BA4
 * Callers:
 *     sub_180029440 @ 0x180029440 (sub_180029440.c)
 * Callees:
 *     sub_18000E6B8 @ 0x18000E6B8 (sub_18000E6B8.c)
 *     sub_180086FEC @ 0x180086FEC (sub_180086FEC.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

__int64 __fastcall sub_180029BA4(__int64 a1, __int64 *a2)
{
  unsigned int v2; // edi
  __int64 v5; // rcx
  unsigned int v6; // eax
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  *a2 = 0LL;
  if ( !*(_DWORD *)(a1 + 824) )
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( v5 )
    {
      if ( !*(_DWORD *)(a1 + 828) )
      {
        v6 = sub_180086FEC(v5, a1 + 840);
        if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147023741 )
          sub_180121B74(
            retaddr,
            2377LL,
            "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
            v6);
        *(_DWORD *)(a1 + 828) = 1;
      }
      v7 = *(unsigned int *)(a1 + 832);
      if ( v7 >= *(_QWORD *)(a1 + 848) )
      {
        *(_DWORD *)(a1 + 824) = 1;
      }
      else
      {
        v8 = *(_QWORD *)(a1 + 16);
        *(_DWORD *)(a1 + 832) = v7 + 1;
        LOBYTE(v2) = (int)sub_18000E6B8(0x40u, v8, *(_QWORD *)(*(_QWORD *)(a1 + 840) + 8 * v7), a2) >= 0;
      }
    }
  }
  return v2;
}
