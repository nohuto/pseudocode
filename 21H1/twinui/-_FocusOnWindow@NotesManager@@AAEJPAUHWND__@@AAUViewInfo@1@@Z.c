/*
 * XREFs of ?_FocusOnWindow@NotesManager@@AAEJPAUHWND__@@AAUViewInfo@1@@Z @ 0x102F2D3A
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EAGJXZ @ 0x102E32B0 (-MoveOutOfPenWorkspace@NotesManager@@EAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall NotesManager::_FocusOnWindow(HWND *this, HWND hWnd, struct ViewInfo *a3)
{
  HWND v4; // esi
  int v5; // esi
  void *v6; // esi
  int v7; // edx
  void *v9; // [esp+0h] [ebp-24h]
  const char *v10; // [esp+4h] [ebp-20h]
  const char *v11; // [esp+8h] [ebp-1Ch]
  HWND v12; // [esp+10h] [ebp-14h] BYREF
  int v13[3]; // [esp+14h] [ebp-10h] BYREF
  int v14; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  v4 = hWnd;
  if ( !hWnd && IsWindow(0) || hWnd == this[27] )
  {
    v13[0] = 0;
    v14 = 0;
    v5 = *((_DWORD *)a3 + 3);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 16))(
                   *(_DWORD *)(*(_DWORD *)v5 + 16),
                   v5,
                   v13);
    if ( (int)v6 < 0 )
    {
      v7 = 6345;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6,
        (unsigned int)v9,
        v10,
        (int)v11);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
      return v6;
    }
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v13[0] + 12))(
                   *(_DWORD *)(*(_DWORD *)v13[0] + 12),
                   v13[0],
                   &v12);
    if ( (int)v6 < 0 )
    {
      v7 = 6348;
      goto LABEL_8;
    }
    v4 = v12;
    v14 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
  }
  if ( SetForegroundWindow(v4) )
    return 0;
  else
    return (void *)wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                     v9,
                     (unsigned int)v10,
                     v11);
}
