/*
 * XREFs of ?_EnsurePopup@CMultiComplete@@AAEJXZ @ 0x69C3E0C3
 * Callers:
 *     ?StartComplete@CMultiComplete@@UAGJPBG@Z @ 0x69C3DCE0 (-StartComplete@CMultiComplete@@UAGJPBG@Z.c)
 *     ?_OnSearchComplete@CMultiComplete@@AAEHPAUMCSEARCHRESULTS@@J@Z @ 0x69C3E6EF (-_OnSearchComplete@CMultiComplete@@AAEHPAUMCSEARCHRESULTS@@J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ShellConstructMessageStringW @ 0x698BEC27 (_ShellConstructMessageStringW.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHExtCoCreateFromRegKey@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69A53627 (-SHExtCoCreateFromRegKey@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?_AddResultsToPopup@CMultiComplete@@AAEJXZ @ 0x69C3DF0C (-_AddResultsToPopup@CMultiComplete@@AAEJXZ.c)
 *     ?CalcDropDownRect@@YGHPBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPAU1@@Z @ 0x69CB264F (-CalcDropDownRect@@YGHPBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPAU1@@Z.c)
 */

HRESULT __thiscall CMultiComplete::_EnsurePopup(CMultiComplete *this)
{
  char *v2; // eax
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  HRESULT v6; // edi
  int *v7; // esi
  int v8; // ebx
  int v9; // ecx
  const struct _GUID *v11; // [esp+18h] [ebp-78h]
  void **v12; // [esp+1Ch] [ebp-74h]
  _DWORD *StackCookie_4; // [esp+28h] [ebp-68h]
  int v15; // [esp+2Ch] [ebp-64h]
  int v16; // [esp+30h] [ebp-60h]
  int v17; // [esp+34h] [ebp-5Ch]
  _DWORD *v18; // [esp+38h] [ebp-58h]
  HLOCAL hMem; // [esp+3Ch] [ebp-54h]
  int v20; // [esp+40h] [ebp-50h] BYREF
  int v21; // [esp+44h] [ebp-4Ch]
  int v22; // [esp+48h] [ebp-48h]
  int v23; // [esp+4Ch] [ebp-44h]
  _DWORD v24[10]; // [esp+50h] [ebp-40h] BYREF
  tagRECT Rect; // [esp+78h] [ebp-18h] BYREF

  v2 = (char *)this + 28;
  *((_DWORD *)this + 9) = 0;
  v3 = *((_DWORD *)this + 7);
  StackCookie_4 = v2;
  if ( !v3 )
    return -2147467259;
  if ( *((_DWORD *)this + 8) )
  {
    v6 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3);
    if ( !v6 )
    {
      v6 = CMultiComplete::_AddResultsToPopup(this);
      (*(void (__thiscall **)(_DWORD, _DWORD, HRESULT))(*(_DWORD *)*StackCookie_4 + 16))(
        *(_DWORD *)(*(_DWORD *)*StackCookie_4 + 16),
        *StackCookie_4,
        v6);
    }
  }
  else
  {
    v18 = (_DWORD *)((char *)this + 20);
    GetWindowRect(*((HWND *)this + 5), &Rect);
    v20 = 0;
    v21 = 0;
    v22 = 300;
    v23 = 200;
    CalcDropDownRect(&Rect, v4, v4, &v20);
    v6 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 7) + 12))(
           *(_DWORD *)(**((_DWORD **)this + 7) + 12),
           *((_DWORD *)this + 7));
    if ( !v6 )
    {
      v7 = (int *)((char *)this + 32);
      v6 = SHExtCoCreateFromRegKey(
             L"ListViewPopupControl",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             &_GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
             (LPVOID *)this + 8,
             v11,
             v12);
      if ( v6 >= 0 )
      {
        v17 = v20;
        v8 = v23 - v21;
        v16 = v21;
        v15 = v22 - v20;
        hMem = (HLOCAL)ShellConstructMessageStringW((int)g_hinst, 34144, *((_DWORD *)this + 10));
        v24[3] = 0;
        v24[4] = 0;
        memset(&v24[6], 0, 12);
        v24[0] = 0;
        v24[1] = 0;
        v9 = *v7;
        v24[5] = hMem;
        v24[2] = 2;
        v24[9] = 118;
        v6 = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD *, int, int, int, int, _DWORD, char *))(*(_DWORD *)v9 + 12))(
               *(_DWORD *)(*(_DWORD *)v9 + 12),
               v9,
               *v18,
               v24,
               v17,
               v16,
               v15,
               v8,
               *((_DWORD *)this + 10),
               this != 0 ? (char *)this + 4 : 0);
        (*(void (__thiscall **)(_DWORD, _DWORD, HRESULT))(*(_DWORD *)*StackCookie_4 + 16))(
          *(_DWORD *)(*(_DWORD *)*StackCookie_4 + 16),
          *StackCookie_4,
          v6);
        LocalFree(hMem);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)Properties_MultiComplete_Populate_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&Rect);
  return v6;
}
