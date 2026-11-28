/*
 * XREFs of _lambda_8771763cfafc12418162aefa8b9b10b5_::operator() @ 0x100A2FA4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8771763cfafc12418162aefa8b9b10b5__&_::Run @ 0x100A2F70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8771763cfafc12418162aefa8b9b10b5__-_--Run.c)
 * Callees:
 *     ?GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z @ 0x100A31F0 (-GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall lambda_8771763cfafc12418162aefa8b9b10b5_::operator()(_DWORD *this)
{
  unsigned int i; // ebx
  CGITCallbackArray *v3; // ecx
  int (__stdcall *v4)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **); // esi
  int v5; // eax
  void *v6; // ecx
  void *v7; // [esp+8h] [ebp-4h] BYREF

  for ( i = 0; i < this[5]; ++i )
  {
    v3 = (CGITCallbackArray *)this[4];
    v7 = 0;
    v4 = *(int (__stdcall **)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **))(*(_DWORD *)v3 + 16);
    if ( v4 == CGITCallbackArray::GetAt )
      v5 = CGITCallbackArray::GetAt(v3, i, &_GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f, &v7);
    else
      v5 = ((int (__thiscall *)(int (__stdcall *)(CGITCallbackArray *__hidden, unsigned int, const struct _GUID *, void **), CGITCallbackArray *, unsigned int, GUID *, void **))v4)(
             v4,
             v3,
             i,
             &_GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f,
             &v7);
    if ( v5 >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v7 + 12))(
        *(_DWORD *)(*(_DWORD *)v7 + 12),
        v7,
        *this,
        this[1],
        this[2],
        this[3]);
    v6 = v7;
    if ( v7 )
    {
      v7 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    }
  }
}
