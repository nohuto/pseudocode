/*
 * XREFs of FlpModifyTaskOffloadCapabilities @ 0x1C01A0BB4
 * Callers:
 *     FlStatus @ 0x1C0091110 (FlStatus.c)
 *     FlpOpenAdapterComplete @ 0x1C01A0E08 (FlpOpenAdapterComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpModifyTaskOffloadCapabilities(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 v3; // r8
  __int64 v4; // rcx
  int v5; // r9d
  unsigned __int8 v6; // al
  __int64 result; // rax
  unsigned __int8 v8; // r10

  v2 = *(_BYTE *)(a1 + 984) == 14;
  v3 = 0LL;
  v4 = a2 + 112;
  v5 = 2;
  if ( !v2 )
    v5 = 16;
  v6 = *(_BYTE *)(a2 + 1);
  if ( v6 < 2u )
    v4 = 0LL;
  if ( v6 >= 6u )
    v3 = a2 + 188;
  if ( (v5 & *(_DWORD *)(a2 + 12)) == 0 )
  {
    *(_DWORD *)(a2 + 16) &= 0xFFFFFC00;
    *(_DWORD *)(a2 + 12) = 0;
  }
  if ( (v5 & *(_DWORD *)(a2 + 4)) == 0 )
  {
    *(_DWORD *)(a2 + 8) &= 0xFFFFFC00;
    *(_DWORD *)(a2 + 4) = 0;
  }
  result = 4294967040LL;
  if ( (v5 & *(_DWORD *)(a2 + 28)) == 0 )
  {
    *(_DWORD *)(a2 + 32) &= 0xFFFFFF00;
    *(_DWORD *)(a2 + 28) = 0;
  }
  if ( (v5 & *(_DWORD *)(a2 + 20)) == 0 )
  {
    *(_DWORD *)(a2 + 24) &= 0xFFFFFF00;
    *(_DWORD *)(a2 + 20) = 0;
  }
  if ( (v5 & *(_DWORD *)(a2 + 36)) == 0 )
  {
    *(_DWORD *)(a2 + 48) &= 0xFFFFFFF0;
    *(_DWORD *)(a2 + 36) = 0;
  }
  if ( (v5 & *(_DWORD *)(a2 + 80)) == 0 )
  {
    *(_QWORD *)(a2 + 80) = 0LL;
    *(_DWORD *)(a2 + 88) = 0;
  }
  if ( (v5 & *(_DWORD *)(a2 + 92)) == 0 )
  {
    *(_QWORD *)(a2 + 92) = 0LL;
    *(_DWORD *)(a2 + 100) = 0;
  }
  if ( (v5 & *(_DWORD *)(a2 + 52)) == 0 )
  {
    *(_DWORD *)(a2 + 72) &= 0xFFFFF000;
    *(_DWORD *)(a2 + 76) &= 0xFFFF0000;
    *(_DWORD *)(a2 + 52) = 0;
  }
  v8 = *(_BYTE *)(a2 + 1);
  if ( v8 >= 2u && (v5 & *(_DWORD *)v4) == 0 )
  {
    *(_DWORD *)v4 = 0;
    *(_QWORD *)(v4 + 5) = 0LL;
    *(_BYTE *)(v4 + 4) = 0;
    *(_BYTE *)(v4 + 13) = 0;
    *(_DWORD *)(v4 + 16) = 0;
    v8 = *(_BYTE *)(a2 + 1);
  }
  if ( v8 >= 6u )
  {
    if ( (v5 & *(_DWORD *)v3) == 0 )
    {
      *(_DWORD *)(v3 + 8) &= 0xFFFFFFC0;
      *(_QWORD *)v3 = 0LL;
      v8 = *(_BYTE *)(a2 + 1);
    }
    if ( v8 >= 6u && (v5 & *(_DWORD *)(v3 + 12)) == 0 )
    {
      *(_DWORD *)(v3 + 20) &= 0xFFFFFFC0;
      *(_QWORD *)(v3 + 12) = 0LL;
    }
  }
  return result;
}
