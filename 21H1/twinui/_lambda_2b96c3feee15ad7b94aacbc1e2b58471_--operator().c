/*
 * XREFs of _lambda_2b96c3feee15ad7b94aacbc1e2b58471_::operator() @ 0x100A3025
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b96c3feee15ad7b94aacbc1e2b58471___::Run @ 0x100A2F90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2b96c3feee15ad7b94aacbc1e2b58471___--Run.c)
 * Callees:
 *     ?GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z @ 0x100A31F0 (-GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __thiscall lambda_2b96c3feee15ad7b94aacbc1e2b58471_::operator()(int *this)
{
  int v2; // edi
  void *v3; // eax
  unsigned int v4; // ecx
  CGITCallbackArray **v5; // edx
  CGITCallbackArray *v6; // edi
  void *v7; // edx
  int (__stdcall *v8)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // esi
  void *v9; // eax
  void *v10; // esi
  void *v11; // edx
  CGITCallbackArray *v12; // edi
  void *v13; // edx
  int (__stdcall *v14)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // esi
  void *v15; // eax
  void *v16; // ecx
  int v17; // ecx
  unsigned int v18; // [esp+10h] [ebp-30h]
  const char *v19; // [esp+14h] [ebp-2Ch]
  int v20; // [esp+18h] [ebp-28h]
  int v21; // [esp+20h] [ebp-20h] BYREF
  int v22; // [esp+24h] [ebp-1Ch] BYREF
  unsigned int v23; // [esp+28h] [ebp-18h]
  void *v24; // [esp+2Ch] [ebp-14h] BYREF
  CGITCallbackArray **v25; // [esp+30h] [ebp-10h]
  int v26; // [esp+34h] [ebp-Ch]
  int v27; // [esp+38h] [ebp-8h]
  CGITCallbackArray **v28; // [esp+3Ch] [ebp-4h]

  v2 = *this;
  v21 = v2;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  v22 = 0;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v2 + 12))(
                 *(_DWORD *)(*(_DWORD *)v2 + 12),
                 v2,
                 &v22);
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h", v3, v18, v19, v20);
  v4 = 0;
  v5 = (CGITCallbackArray **)&v21;
  v24 = 0;
  v23 = 0;
  v25 = (CGITCallbackArray **)&v21;
  if ( v22 )
  {
    while ( 1 )
    {
      v6 = *v5;
      v7 = v24;
      if ( v24 )
      {
        v24 = 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
        v4 = v23;
      }
      v8 = *(int (__stdcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_DWORD *)v6 + 16);
      v9 = (void *)(v8 == CGITCallbackArray::GetAt
                  ? CGITCallbackArray::GetAt(v6, v4, &_GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, &v24)
                  : ((int (__thiscall *)(int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **), CGITCallbackArray *, unsigned int, GUID *, void **))v8)(
                      v8,
                      v6,
                      v4,
                      &_GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1,
                      &v24));
      if ( (int)v9 >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h", v9, v18, v19, v20);
      v5 = v25;
      v4 = v23 + 1;
      v23 = v4;
      if ( v4 >= (unsigned int)v25[1] )
        goto LABEL_12;
    }
    v5 = v25;
    v4 = v23;
  }
LABEL_12:
  v27 = 0;
  v26 = v22;
  v28 = (CGITCallbackArray **)&v21;
LABEL_13:
  while ( v4 != v26 || v5 != v28 )
  {
    v10 = v24;
    if ( v24 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 4))(*(_DWORD *)(*(_DWORD *)v24 + 4), v24);
    (*(void (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v10 + 12))(
      *(_DWORD *)(*(_DWORD *)v10 + 12),
      v10,
      this[1],
      this[2]);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    v11 = v24;
    v4 = ++v23;
    if ( v24 )
    {
      v24 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      v4 = v23;
    }
    while ( 1 )
    {
      v5 = v25;
      if ( v4 >= (unsigned int)v25[1] )
        break;
      v12 = *v25;
      v13 = v24;
      if ( v24 )
      {
        v24 = 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
        v4 = v23;
      }
      v14 = *(int (__stdcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_DWORD *)v12 + 16);
      if ( v14 == CGITCallbackArray::GetAt )
        v15 = (void *)CGITCallbackArray::GetAt(v12, v4, &_GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, &v24);
      else
        v15 = (void *)((int (__thiscall *)(int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **), CGITCallbackArray *, unsigned int, GUID *, void **))v14)(
                        v14,
                        v12,
                        v4,
                        &_GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1,
                        &v24);
      if ( (int)v15 >= 0 )
      {
        v5 = v25;
        v4 = v23;
        goto LABEL_13;
      }
      wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h", v15, v18, v19, v20);
      v4 = ++v23;
    }
  }
  if ( v27 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v27 + 8))(*(_DWORD *)(*(_DWORD *)v27 + 8), v27);
  v16 = v24;
  if ( v24 )
  {
    v24 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
  }
  v17 = v21;
  if ( v21 )
  {
    v21 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
  }
}
