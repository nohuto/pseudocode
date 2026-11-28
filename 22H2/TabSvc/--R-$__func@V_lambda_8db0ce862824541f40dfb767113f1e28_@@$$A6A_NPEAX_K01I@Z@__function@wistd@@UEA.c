/*
 * XREFs of ??R?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z @ 0x180002240
 * Callers:
 *     <none>
 * Callees:
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800017B0 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180002400 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18001D120 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall wistd::__function::__func<_lambda_8db0ce862824541f40dfb767113f1e28_,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
        __int64 a1,
        void **a2,
        unsigned __int64 *a3,
        void **a4,
        size_t *a5,
        unsigned int *lpMem)
{
  unsigned int v7; // r14d
  size_t v8; // rsi
  void *v9; // r15
  unsigned __int64 v10; // rbp
  void *v11; // r12
  __int64 v12; // rdi
  bool result; // al
  unsigned __int64 v14; // rdx
  void *v15; // r13
  HANDLE ProcessHeap; // rax
  HANDLE v17; // rax
  void *v18[2]; // [rsp+38h] [rbp-50h] BYREF
  __int128 v19; // [rsp+48h] [rbp-40h]
  void *lpMema; // [rsp+B8h] [rbp+30h]

  v7 = *lpMem;
  v8 = *a5;
  v9 = *a4;
  v10 = *a3;
  v11 = *a2;
  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16) )
    goto LABEL_3;
  v12 = *(_QWORD *)(a1 + 24);
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v12,
         v11,
         v10,
         v9,
         v8,
         *lpMem) )
  {
    goto LABEL_3;
  }
  v14 = v8 + v10 + 32;
  if ( *(_QWORD *)(v12 + 24) )
  {
    if ( *(_BYTE *)(v12 + 58) )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)(v12 + 24), v14);
  }
  else
  {
    *(_OWORD *)v18 = 0LL;
    v19 = 0LL;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v18, v14 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        (wil::details_abi::RawUsageIndex *)v12,
        (char *)v18[0],
        0LL,
        (const char *)(v19 - (unsigned __int64)v18[0]));
      v15 = 0LL;
      lpMema = *(void **)(v12 + 48);
      *(_QWORD *)(v12 + 48) = *((_QWORD *)&v19 + 1);
      if ( lpMema )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, lpMema);
      }
      *(_BYTE *)(v12 + 58) = 1;
    }
    else
    {
      v15 = (void *)*((_QWORD *)&v19 + 1);
    }
    if ( v15 )
    {
      v17 = GetProcessHeap();
      HeapFree(v17, 0, v15);
    }
  }
  result = wil::details_abi::RawUsageIndex::RecordUsageInternal(
             (wil::details_abi::RawUsageIndex *)v12,
             v11,
             v10,
             v9,
             v8,
             v7);
  if ( result )
  {
LABEL_3:
    ++**(_QWORD **)(a1 + 8);
    return 1;
  }
  return result;
}
