/*
 * XREFs of _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x102E4BF5
 * Callers:
 *     ?ShowNote@NotesManager@@EAGJI@Z @ 0x102E5140 (-ShowNote@NotesManager@@EAGJI@Z.c)
 *     ?_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F5175 (-_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

void *__fastcall anonymous_namespace_::SetOwnerForFrameWrapper(_DWORD *a1, HWND a2, int a3)
{
  int v5; // esi
  void *v6; // esi
  int v7; // edx
  void *v9; // [esp+0h] [ebp-24h]
  const char *v10; // [esp+4h] [ebp-20h]
  const char *v11; // [esp+8h] [ebp-1Ch]
  int v12; // [esp+10h] [ebp-14h] BYREF
  HWND hWnd[4]; // [esp+14h] [ebp-10h] BYREF
  void *retaddr; // [esp+28h] [ebp+4h]

  v12 = 0;
  hWnd[3] = 0;
  v5 = *a1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 16))(
                 *(_DWORD *)(*(_DWORD *)v5 + 16),
                 v5,
                 &v12);
  if ( (int)v6 >= 0 )
  {
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v12 + 12))(
                   *(_DWORD *)(*(_DWORD *)v12 + 12),
                   v12,
                   hWnd);
    if ( (int)v6 >= 0 )
    {
      ShowWindow(hWnd[0], 0);
      SetLastError(0);
      if ( !SetWindowLongW(hWnd[0], -8, (LONG)a2) && GetLastError() )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v9,
          (unsigned int)v10,
          v11);
      if ( (HWND)GetWindowLongW(hWnd[0], -8) == a2 )
        SetWindowPos(hWnd[0], a2, 0, 0, 0, 0, 0x4013u);
      v6 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*a1 + 20))(
                     *(_DWORD *)(*(_DWORD *)*a1 + 20),
                     *a1,
                     1);
      if ( (int)v6 >= 0 )
      {
        v6 = 0;
        goto LABEL_14;
      }
      v7 = 1240;
    }
    else
    {
      v7 = 1217;
    }
  }
  else
  {
    v7 = 1214;
  }
  wil::details::in1diag3::Return_Hr(
    v7,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v6,
    (unsigned int)v9,
    v10,
    (int)v11);
LABEL_14:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
  return v6;
}
