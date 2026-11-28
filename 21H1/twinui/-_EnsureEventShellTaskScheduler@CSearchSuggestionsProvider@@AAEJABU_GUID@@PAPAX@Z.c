/*
 * XREFs of ?_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AAEJABU_GUID@@PAPAX@Z @ 0x103596E5
 * Callers:
 *     ?QueryService@CSearchSuggestionsProvider@@UAGJABU_GUID@@0PAPAX@Z @ 0x103593D0 (-QueryService@CSearchSuggestionsProvider@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x101EEF1A (--4-$ComPtr@UIEdgeUiHint@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

HRESULT __thiscall CSearchSuggestionsProvider::_EnsureEventShellTaskScheduler(
        CSearchSuggestionsProvider *this,
        const struct _GUID *a2,
        void **a3)
{
  int *v3; // ebx
  HRESULT v4; // edi
  LPVOID v5; // ecx
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  v3 = (int *)((char *)this + 76);
  *a3 = 0;
  if ( *((_DWORD *)this + 19) )
    return (**(int (__thiscall ***)(_DWORD, int, const struct _GUID *, void **))*v3)(**(_DWORD **)*v3, *v3, a2, a3);
  ppv = 0;
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)&ppv);
  v4 = CoCreateInstance(&CLSID_ShellTaskScheduler, 0, 1u, &_GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, LPVOID, int, int))(*(_DWORD *)ppv + 24))(
           *(_DWORD *)(*(_DWORD *)ppv + 24),
           ppv,
           1,
           -2);
    if ( v4 >= 0 )
      Microsoft::WRL::ComPtr<IEdgeUiHint>::operator=(v3, (int *)&ppv);
  }
  v5 = ppv;
  if ( ppv )
  {
    ppv = 0;
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  if ( v4 >= 0 )
    return (**(int (__thiscall ***)(_DWORD, int, const struct _GUID *, void **))*v3)(**(_DWORD **)*v3, *v3, a2, a3);
  return v4;
}
