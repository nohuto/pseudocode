/*
 * XREFs of ?_IsSettingEnabled@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesCache@@PBGPAH@Z @ 0x69A623D4
 * Callers:
 *     ?_GetBackgroundSyncInfo@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesCache@@PAH1@Z @ 0x69A618D3 (-_GetBackgroundSyncInfo@CQueryCscPropertyInfoTask@@AAEJPAUIOfflineFilesCache@@PAH1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CQueryCscPropertyInfoTask::_IsSettingEnabled(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesCache *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  LONG lVal; // ebx
  int v5; // edi
  void *v7; // [esp+10h] [ebp-1Ch] BYREF
  _BYTE v8[4]; // [esp+14h] [ebp-18h] BYREF
  VARIANTARG pvarg; // [esp+18h] [ebp-14h] BYREF

  lVal = 0;
  *a4 = 0;
  v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IOfflineFilesCache *, LPCWSTR, IOfflineFilesSetting **), struct IOfflineFilesCache *, const unsigned __int16 *, void **))a2->lpVtbl->GetSettingObject)(
         a2->lpVtbl->GetSettingObject,
         a2,
         a3,
         &v7);
  if ( v5 >= 0 )
  {
    memset(&pvarg, 0, sizeof(pvarg));
    v5 = (*(int (__thiscall **)(_DWORD, void *, VARIANTARG *, _BYTE *))(*(_DWORD *)v7 + 44))(
           *(_DWORD *)(*(_DWORD *)v7 + 44),
           v7,
           &pvarg,
           v8);
    if ( pvarg.vt == 19 || pvarg.vt == 3 )
      lVal = pvarg.lVal;
    else
      v5 = -2147352571;
    VariantClear(&pvarg);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    if ( v5 >= 0 )
      *a4 = lVal != 0;
  }
  return v5;
}
