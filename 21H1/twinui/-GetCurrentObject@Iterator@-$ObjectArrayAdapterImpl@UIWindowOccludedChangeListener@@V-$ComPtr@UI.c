/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIWindowOccludedChangeListener@@V?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x100A2CA0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b44421bebbc871853eebbd1f094d9a8d___::Run @ 0x100A2B70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b44421bebbc871853eebbd1f094d9a8d___--Run.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __thiscall details::ObjectArrayAdapterImpl<IWindowOccludedChangeListener,Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>>::Iterator::GetCurrentObject(
        unsigned int *this)
{
  unsigned int v2; // ecx
  int *v3; // ebx
  unsigned int v4; // eax
  unsigned int v5; // ecx
  int v6; // edi
  _DWORD *v7; // edx
  int (__stdcall *v8)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // edi
  int v9; // ecx
  int (__stdcall *v10)(CGITCookieObject *__hidden, const struct _GUID *, void **); // edi
  void *v11; // eax
  int v12; // edi
  int v13; // eax
  _DWORD *v14; // [esp-4h] [ebp-14h]
  unsigned int v15; // [esp+0h] [ebp-10h]
  const char *v16; // [esp+4h] [ebp-Ch]
  int v17; // [esp+8h] [ebp-8h]
  _DWORD *v18; // [esp+Ch] [ebp-4h]

  v2 = this[1];
  v3 = (int *)(this + 1);
  if ( v2 )
  {
    *v3 = 0;
    (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
    v4 = this[2];
    v5 = *this;
    if ( *this >= *(_DWORD *)(v4 + 4) )
      return;
    while ( 1 )
    {
LABEL_5:
      v6 = *v3;
      v7 = *(_DWORD **)v4;
      v18 = *(_DWORD **)v4;
      if ( *v3 )
      {
        *v3 = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
        v5 = *this;
        v7 = v18;
      }
      v8 = *(int (__stdcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*v7 + 16);
      if ( v8 == CGITCallbackArray::GetAt )
      {
        *v3 = 0;
        if ( v5 >= v7[4] )
        {
          v12 = -2147024809;
          goto LABEL_12;
        }
        v14 = this + 1;
        v9 = *(_DWORD *)(v7[3] + 4 * v5);
        v10 = *(int (__stdcall **)(CGITCookieObject *__hidden, const struct _GUID *, void **))(*(_DWORD *)v9 + 12);
        if ( v10 == CGITCookieObject::GetInterface )
        {
          v11 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, GUID *, _DWORD *))(**(_DWORD **)(v9 + 32) + 20))(
                          *(_DWORD *)(**(_DWORD **)(v9 + 32) + 20),
                          *(_DWORD *)(v9 + 32),
                          *(_DWORD *)(v9 + 28),
                          &_GUID_3d2acb9f_0690_4569_b33a_da2d10adff4f,
                          v14);
          v12 = (int)v11;
          if ( (int)v11 >= 0 )
            return;
          wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\lib\\gitreglist.cpp", v11, v15, v16, v17);
          goto LABEL_12;
        }
        v13 = ((int (__thiscall *)(int (__stdcall *)(CGITCookieObject *__hidden, const struct _GUID *, void **), int, GUID *, _DWORD *))v10)(
                v10,
                v9,
                &_GUID_3d2acb9f_0690_4569_b33a_da2d10adff4f,
                v14);
      }
      else
      {
        v13 = ((int (__thiscall *)(int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **), _DWORD *, unsigned int, GUID *, unsigned int *))v8)(
                v8,
                v7,
                v5,
                &_GUID_3d2acb9f_0690_4569_b33a_da2d10adff4f,
                this + 1);
      }
      v12 = v13;
LABEL_12:
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h",
          (void *)v12,
          v15,
          v16,
          v17);
        v5 = *this + 1;
        *this = v5;
        v4 = this[2];
        if ( v5 < *(_DWORD *)(v4 + 4) )
          continue;
      }
      return;
    }
  }
  v4 = this[2];
  v5 = *this;
  if ( *this < *(_DWORD *)(v4 + 4) )
    goto LABEL_5;
}
