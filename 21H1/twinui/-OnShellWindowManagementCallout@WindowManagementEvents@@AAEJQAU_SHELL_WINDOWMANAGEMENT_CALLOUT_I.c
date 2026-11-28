/*
 * XREFs of ?OnShellWindowManagementCallout@WindowManagementEvents@@AAEJQAU_SHELL_WINDOWMANAGEMENT_CALLOUT_INFO@@@Z @ 0x100A4FBD
 * Callers:
 *     ?v_WndProc@WindowManagementEvents@@EAEJPAUHWND__@@IIJ@Z @ 0x100A4DF0 (-v_WndProc@WindowManagementEvents@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

BOOL __thiscall WindowManagementEvents::OnShellWindowManagementCallout(
        WindowManagementEvents *this,
        struct _SHELL_WINDOWMANAGEMENT_CALLOUT_INFO *const a2)
{
  int v2; // ebx
  int v3; // edx
  int v5; // edi
  int v6; // edi
  int v8; // [esp+10h] [ebp-4h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)a2 + 1) )
  {
    if ( !*((_DWORD *)this + 18) )
      return v2;
    v6 = *((_DWORD *)this + 17);
    v8 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    (*(void (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v6 + 24))(
      *(_DWORD *)(*(_DWORD *)v6 + 24),
      v6,
      *(_DWORD *)a2,
      &v8);
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, char *, char *))(**((_DWORD **)this + 18) + 12))(
           *(_DWORD *)(**((_DWORD **)this + 18) + 12),
           *((_DWORD *)this + 18),
           v8,
           *((_DWORD *)a2 + 2),
           *((_DWORD *)a2 + 3),
           *((_DWORD *)a2 + 4),
           *((_DWORD *)a2 + 5),
           *((_DWORD *)a2 + 6),
           (char *)a2 + 28,
           (char *)a2 + 44) < 0 )
      goto LABEL_14;
    goto LABEL_13;
  }
  if ( *((_DWORD *)a2 + 1) != 1 )
  {
    if ( *((_DWORD *)a2 + 1) != 2 || !*((_DWORD *)this + 21) )
      return v2;
    v5 = *((_DWORD *)this + 17);
    v8 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
    if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v5 + 24))(
           *(_DWORD *)(*(_DWORD *)v5 + 24),
           v5,
           *(_DWORD *)a2,
           &v8) < 0
      || (v2 = 0,
          (*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 21) + 20))(
            *(_DWORD *)(**((_DWORD **)this + 21) + 20),
            *((_DWORD *)this + 21),
            v8,
            *((_DWORD *)a2 + 2),
            *((_DWORD *)a2 + 3),
            *((_DWORD *)a2 + 4),
            *((_DWORD *)a2 + 5),
            *((_DWORD *)a2 + 6),
            *((_DWORD *)a2 + 7)) < 0) )
    {
LABEL_14:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
      return v2;
    }
LABEL_13:
    v2 = 1;
    goto LABEL_14;
  }
  v3 = *((_DWORD *)this + 20);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, char *, char *))(*(_DWORD *)v3 + 12))(
             *(_DWORD *)(*(_DWORD *)v3 + 12),
             v3,
             *(_DWORD *)a2,
             *((_DWORD *)a2 + 2),
             (char *)a2 + 12,
             (char *)a2 + 16) >= 0;
  return v2;
}
