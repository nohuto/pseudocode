/*
 * XREFs of sub_180150394 @ 0x180150394
 * Callers:
 *     sub_18013FBA8 @ 0x18013FBA8 (sub_18013FBA8.c)
 *     sub_18015076C @ 0x18015076C (sub_18015076C.c)
 *     sub_180150F68 @ 0x180150F68 (sub_180150F68.c)
 * Callees:
 *     sub_1800CA71C @ 0x1800CA71C (sub_1800CA71C.c)
 *     sub_1800CA8D0 @ 0x1800CA8D0 (sub_1800CA8D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180150568 @ 0x180150568 (sub_180150568.c)
 */

__int64 __fastcall sub_180150394(volatile signed __int64 *a1, __int64 a2)
{
  volatile signed __int64 v2; // rax
  int v5; // edi
  signed __int64 v6; // rax
  int v7; // ecx
  int v8; // r10d
  unsigned int v9; // r8d
  signed __int64 v10; // rtt
  _DWORD v12[2]; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF

  v2 = *a1;
  *(_QWORD *)a2 = *a1;
  if ( (v2 & 0xC) != 0xC )
  {
    v13 = 0;
    v5 = dword_1807029F4;
    if ( !dword_1807029F4 )
      v5 = sub_1800CA8D0((__int64)&byte_1807029D8);
    sub_180150568(a1, v12, &v13);
    v6 = *(_QWORD *)a2;
    do
    {
      v7 = v12[0];
      v8 = v6;
      *(_QWORD *)a2 = v6;
      if ( (v6 & 8) == 0 )
      {
        *(_DWORD *)(a2 + 4) = v12[1];
        v8 = ((v13 != 0 ? 8 : 0) | (v6 ^ (v7 ^ v6) & 0x3F000) & 0xFFFFFFF7) ^ ((unsigned __int16)v7 ^ ((v13 != 0 ? 8 : 0) | (unsigned __int16)(v6 ^ (v7 ^ v6) & 0xF000))) & 0x800;
        *(_DWORD *)a2 = v8;
      }
      v9 = ((unsigned int)v6 >> 2) & 1;
      if ( !v9 )
        *(_DWORD *)a2 = v8 ^ ((unsigned __int16)v7 ^ (unsigned __int16)v8) & 0x400 | 4;
      v10 = v6;
      v6 = _InterlockedCompareExchange64(a1, *(_QWORD *)a2, v6);
    }
    while ( v10 != v6 );
    if ( !v9 )
      sub_1800CA71C((__int64)&byte_1807029D8, (volatile signed __int32 *)a1, 3, v5);
  }
  return a2;
}
