/*
 * XREFs of ?OnMediaPlaybackDataChangedEvent@CSessionManagerEventHandler@@UAGJPAUIMediaPlaybackDataSource@@W4MediaPlaybackDataChangedEvent@@@Z @ 0x103CB610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 */

signed int __stdcall CSessionManagerEventHandler::OnMediaPlaybackDataChangedEvent(int a1, _DWORD **a2, int a3)
{
  signed int v3; // esi
  signed int v4; // eax
  bool v5; // sf
  signed int LastError; // eax
  bool v7; // sf
  signed int v8; // eax
  bool v9; // sf
  WPARAM v11; // [esp-8h] [ebp-4Ch]
  WPARAM v12; // [esp-8h] [ebp-4Ch]
  LPARAM v13; // [esp+0h] [ebp-44h]
  void *v14; // [esp+10h] [ebp-34h] BYREF
  void *v15; // [esp+14h] [ebp-30h] BYREF
  _BYTE v16[4]; // [esp+18h] [ebp-2Ch] BYREF
  int v17; // [esp+1Ch] [ebp-28h]
  int v18; // [esp+20h] [ebp-24h]

  v15 = 0;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 28));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v15);
  if ( *(_DWORD *)(a1 + 36) )
  {
    v3 = Microsoft::WRL::AgileRef::InternalResolve(
           (Microsoft::WRL::AgileRef *)(a1 + 36),
           &_GUID_00000000_0000_0000_c000_000000000046,
           &v15);
  }
  else
  {
    v15 = 0;
    v3 = -2147024809;
  }
  if ( a1 != -28 )
    ReleaseSRWLockShared((PSRWLOCK)(a1 + 28));
  if ( v3 >= 0 )
  {
    v14 = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v14);
    v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a2)(
           **a2,
           a2,
           &_GUID_00000000_0000_0000_c000_000000000046,
           &v14);
    if ( v3 < 0 || v14 != v15 )
      goto LABEL_41;
    v3 = 0;
    switch ( a3 )
    {
      case 0:
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(
            11,
            (int)WPP_6b32d86d3f94391dce63fe5f38a1985a_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5));
        }
        v3 = ((int (__thiscall *)(_DWORD, _DWORD **, _BYTE *))(*a2)[3])((*a2)[3], a2, v16);
        if ( v3 >= 0 )
        {
          if ( (v16[0] & 1) != 0 )
          {
            HIDWORD(v11) = v17;
            LODWORD(v11) = 0;
            if ( PostMessageW(*(HWND *)(a1 + 32), 0x418u, v11, v13) )
            {
              v3 = 0;
            }
            else
            {
              LastError = GetLastError();
              v3 = LastError;
              v7 = LastError < 0;
              if ( LastError > 0 )
              {
                v3 = (unsigned __int16)LastError | 0x80070000;
                v7 = 1;
              }
              if ( !v7 )
                v3 = -2147467259;
            }
          }
          if ( (v16[0] & 2) != 0 )
          {
            HIDWORD(v12) = v18;
            LODWORD(v12) = 0;
            if ( PostMessageW(*(HWND *)(a1 + 32), 0x419u, v12, v13) )
            {
              v3 = 0;
            }
            else
            {
              v8 = GetLastError();
              v3 = v8;
              v9 = v8 < 0;
              if ( v8 > 0 )
              {
                v3 = (unsigned __int16)v8 | 0x80070000;
                v9 = 1;
              }
              if ( !v9 )
                v3 = -2147467259;
            }
          }
        }
        goto LABEL_41;
      case 1:
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(
            12,
            (int)WPP_6b32d86d3f94391dce63fe5f38a1985a_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5));
        }
        if ( PostMessageW(*(HWND *)(a1 + 32), 0x41Au, 0LL, v13) )
          goto LABEL_41;
        v4 = GetLastError();
        v3 = v4;
        v5 = v4 < 0;
        if ( v4 > 0 )
        {
          v3 = (unsigned __int16)v4 | 0x80070000;
          v5 = 1;
        }
        if ( v5 )
          goto LABEL_41;
        break;
      case 2:
LABEL_41:
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v14);
        goto LABEL_42;
    }
    v3 = -2147467259;
    goto LABEL_41;
  }
LABEL_42:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v15);
  return v3;
}
