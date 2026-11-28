/*
 * XREFs of ??R?$__func@V_lambda_4b29d149b8821cfbae4eba16ce6a2849_@@$$A6G_NPAXI0II@Z@__function@wistd@@UAE_N$$QAPAX$$QAI011@Z @ 0x100CFAB0
 * Callers:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QBE_NV?$function@$$A6G_NPAXI0II@Z@wistd@@@Z @ 0x100CF93A (-Iterate@RawUsageIndex@details_abi@wil@@QBE_NV-$function@$$A6G_NPAXI0II@Z@wistd@@@Z.c)
 * Callees:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z @ 0x100CFF20 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AAE_NPAXI0II@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QAE_NI@Z @ 0x100D077B (-ensure@heap_buffer@details_abi@wil@@QAE_NI@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QAEXPAXII@Z @ 0x100D0970 (-SetBuffer@RawUsageIndex@details_abi@wil@@QAEXPAXII@Z.c)
 */

char __thiscall wistd::__function::__func<_lambda_4b29d149b8821cfbae4eba16ce6a2849_,bool __stdcall (void *,unsigned int,void *,unsigned int,unsigned int)>::operator()(
        int this,
        void **a2,
        unsigned int *a3,
        void **a4,
        unsigned int *a5,
        unsigned int *a6)
{
  int v7; // esi
  unsigned int v8; // ebx
  char v9; // bl
  unsigned int v11; // eax
  void *v12; // edx
  void *v13; // ecx
  HANDLE ProcessHeap; // eax
  HANDLE v15; // eax
  void *v16; // [esp-4h] [ebp-34h]
  void *v17; // [esp-4h] [ebp-34h]
  void *v18; // [esp+Ch] [ebp-24h]
  unsigned int v19; // [esp+10h] [ebp-20h]
  unsigned int v20; // [esp+14h] [ebp-1Ch]
  unsigned int v21; // [esp+18h] [ebp-18h]
  void *v22; // [esp+1Ch] [ebp-14h]
  void *v23[2]; // [esp+20h] [ebp-10h] BYREF
  int v24; // [esp+28h] [ebp-8h]
  void *v25; // [esp+2Ch] [ebp-4h]

  if ( **(_DWORD **)(this + 4) < **(_DWORD **)(this + 8) )
    goto LABEL_3;
  v7 = *(_DWORD *)(this + 12);
  v20 = *a6;
  v8 = *a5;
  v21 = *a5;
  v18 = *a4;
  v19 = *a3;
  v22 = *a2;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v7,
         *a2,
         *a3,
         *a4,
         *a5,
         *a6) )
  {
    goto LABEL_3;
  }
  v11 = v8 + v19 + 32;
  v9 = 0;
  if ( *(_DWORD *)(v7 + 16) )
  {
    if ( *(_BYTE *)(v7 + 34) )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)(v7 + 16), v11);
  }
  else
  {
    v23[0] = 0;
    v23[1] = 0;
    v24 = 0;
    v25 = 0;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v23, v11 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        (wil::details_abi::RawUsageIndex *)v7,
        v23[0],
        0,
        v24 - (unsigned int)v23[0]);
      v12 = *(void **)(v7 + 28);
      v13 = 0;
      *(_DWORD *)(v7 + 28) = v25;
      if ( v12 )
      {
        v16 = v12;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v16);
        v13 = 0;
      }
      *(_BYTE *)(v7 + 34) = 1;
    }
    else
    {
      v13 = v25;
    }
    if ( v13 )
    {
      v17 = v13;
      v15 = GetProcessHeap();
      HeapFree(v15, 0, v17);
    }
  }
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v7,
         v22,
         v19,
         v18,
         v21,
         v20) )
  {
LABEL_3:
    v9 = 1;
    ++**(_DWORD **)(this + 4);
  }
  return v9;
}
