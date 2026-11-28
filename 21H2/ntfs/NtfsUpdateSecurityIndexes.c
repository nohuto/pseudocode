/*
 * XREFs of NtfsUpdateSecurityIndexes @ 0x1C024488C
 * Callers:
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0244BBC (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsAddRecords @ 0x1C013D92C (NtOfsAddRecords.c)
 *     NtOfsDeleteRecords @ 0x1C02856E4 (NtOfsDeleteRecords.c)
 */

__int64 __fastcall NtfsUpdateSecurityIndexes(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r8
  __int64 v9; // r8
  __int128 v11; // [rsp+38h] [rbp-70h] BYREF
  __int128 v12; // [rsp+48h] [rbp-60h]
  int v13; // [rsp+58h] [rbp-50h]
  int v14; // [rsp+5Ch] [rbp-4Ch]
  __int64 v15; // [rsp+60h] [rbp-48h]
  __int128 v16; // [rsp+68h] [rbp-40h]

  v11 = 0LL;
  v12 = 0LL;
  v14 = 0;
  v16 = 0LL;
  v13 = 8;
  v15 = a3;
  *(_QWORD *)&v16 = 0LL;
  NtOfsDeleteRecords((int)a1, *(_QWORD *)(a2 + 120));
  LODWORD(v11) = 8;
  *((_QWORD *)&v11 + 1) = a4;
  LODWORD(v12) = 20;
  *((_QWORD *)&v12 + 1) = a4;
  NtOfsAddRecords(a1, *(_QWORD *)(a2 + 120), v8, (__int64)&v11);
  v13 = 4;
  v15 = a3 + 4;
  *(_QWORD *)&v16 = 0LL;
  NtOfsDeleteRecords((int)a1, *(_QWORD *)(a2 + 112));
  LODWORD(v11) = 4;
  *((_QWORD *)&v11 + 1) = a4 + 4;
  LODWORD(v12) = 20;
  *((_QWORD *)&v12 + 1) = a4;
  NtOfsAddRecords(a1, *(_QWORD *)(a2 + 112), v9, (__int64)&v11);
  return 0LL;
}
