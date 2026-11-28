/*
 * XREFs of ?OnChange@CSessionManagerEventHandler@@UAGJW4NowPlayingSessionManagerNotificationType@@PAUINowPlayingSessionInfo@@PBG@Z @ 0x103CB540
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_dq@24 @ 0x1036A2AD (_WPP_SF_dq@24.c)
 */

signed int __stdcall CSessionManagerEventHandler::OnChange(int a1, int a2, int a3, int a4)
{
  signed int result; // eax
  BOOL v5; // eax
  bool v6; // sf
  WPARAM v7; // [esp-8h] [ebp-14h]
  WPARAM v8; // [esp-8h] [ebp-14h]
  WPARAM v9; // [esp-8h] [ebp-14h]
  LPARAM v10; // [esp+0h] [ebp-Ch]
  int v11; // [esp+8h] [ebp-4h] BYREF

  result = (*(int (__thiscall **)(_DWORD, int, int *, _DWORD, _DWORD))(*(_DWORD *)a3 + 12))(
             *(_DWORD *)(*(_DWORD *)a3 + 12),
             a3,
             &v11,
             0,
             0);
  if ( result >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_dq(
        10,
        (int)WPP_6b32d86d3f94391dce63fe5f38a1985a_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 4),
        *((_DWORD *)WPP_GLOBAL_Control + 5),
        a2,
        v11);
    }
    if ( a2 == 2 )
    {
      HIDWORD(v7) = v11;
      LODWORD(v7) = 0;
      v5 = PostMessageW(*(HWND *)(a1 + 36), 0x414u, v7, v10);
    }
    else if ( a2 == 1 )
    {
      HIDWORD(v8) = v11;
      LODWORD(v8) = 0;
      v5 = PostMessageW(*(HWND *)(a1 + 36), 0x415u, v8, v10);
    }
    else
    {
      if ( a2 )
        return -2147418113;
      HIDWORD(v9) = v11;
      LODWORD(v9) = 0;
      v5 = PostMessageW(*(HWND *)(a1 + 36), 0x416u, v9, v10);
    }
    if ( v5 )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      v6 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v6 = result < 0;
      }
      if ( !v6 )
        return -2147467259;
    }
  }
  return result;
}
