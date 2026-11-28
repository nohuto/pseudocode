/*
 * XREFs of ?CreateDefaultTaskScheduler@@YGJABU_GUID@@PAPAX@Z @ 0x10323366
 * Callers:
 *     ?QueryService@CPickerController@@UAGJABU_GUID@@0PAPAX@Z @ 0x10325680 (-QueryService@CPickerController@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __usercall CreateDefaultTaskScheduler@<eax>(_DWORD *a1@<edx>, int a2@<esi>)
{
  HRESULT v3; // edi
  void *ppv; // [esp+8h] [ebp-8h] BYREF
  _DWORD **v6; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v3 = SHCoCreateInstance(0, &CLSID_ShellTaskScheduler, 0, &_GUID_a8272e00_a569_40d2_9dac_b7756fa092c4, &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           5,
           a2);
    if ( v3 >= 0 )
    {
      v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD ***))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &v6);
      if ( v3 >= 0 )
      {
        ((void (__thiscall *)(_DWORD, _DWORD **, int, int))(*v6)[6])((*v6)[6], v6, 1, 60000);
        v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v6)(
               **v6,
               v6,
               &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               a1);
        ((void (__thiscall *)(_DWORD, _DWORD **))(*v6)[2])((*v6)[2], v6);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
