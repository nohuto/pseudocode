/*
 * XREFs of AlepDuplicateConnectRequestInspectContext @ 0x1C01305D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0049208 (WfpPoolAllocNonPaged.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00801EC (WfpAleIncrementWaitRefEx.c)
 */

__int64 __fastcall AlepDuplicateConnectRequestInspectContext(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r11d
  _OWORD *v4; // rbx
  __int64 v5; // rax
  _OWORD *v6; // rax
  __int64 v7; // rdx
  _OWORD *v8; // rcx
  __int128 v9; // xmm1
  _OWORD *v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+40h] [rbp+18h]

  v2 = 0;
  v11 = 0LL;
  v4 = (_OWORD *)a1;
  if ( *(_BYTE *)a1 )
  {
    v11 = (_OWORD *)a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
LABEL_7:
    *a2 = v11;
    return v2;
  }
  v5 = WfpPoolAllocNonPaged(0x140uLL, 0x63726341u, &v11);
  v2 = v5;
  if ( !v5 )
  {
    v6 = v11;
    v7 = 2LL;
    v8 = v11;
    do
    {
      *v8 = *v4;
      v8[1] = v4[1];
      v8[2] = v4[2];
      v8[3] = v4[3];
      v8[4] = v4[4];
      v8[5] = v4[5];
      v8[6] = v4[6];
      v8 += 8;
      v9 = v4[7];
      v4 += 8;
      *(v8 - 1) = v9;
      --v7;
    }
    while ( v7 );
    *v8 = *v4;
    v8[1] = v4[1];
    v8[2] = v4[2];
    v8[3] = v4[3];
    *((_DWORD *)v6 + 1) = 1;
    *(_BYTE *)v6 = 1;
    v12 = *((_QWORD *)v6 + 1) + 104LL;
    WfpAleIncrementWaitRefEx(v12, 1);
    goto LABEL_7;
  }
  return v2;
}
