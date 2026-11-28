/*
 * XREFs of ?_Callback@CCheckDiskDialog@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69A6B060
 * Callers:
 *     ?s_Callback@CCheckDiskDialog@@CGEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69A6C6D0 (-s_Callback@CCheckDiskDialog@@CGEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 * Callees:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840 (-_FormatMessageFromId@@YAJHPAGKZZ.c)
 *     ?_ClearTLS@CCheckDiskDialog@@AAEXXZ @ 0x69A6B420 (-_ClearTLS@CCheckDiskDialog@@AAEXXZ.c)
 *     ?_GetTimeRemainingText@CCheckDiskDialog@@AAEJ_KPAGI@Z @ 0x69A6BC9E (-_GetTimeRemainingText@CCheckDiskDialog@@AAEJ_KPAGI@Z.c)
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AAEJHK@Z @ 0x69A6BE9C (-_OnCheckDiskComplete@CCheckDiskDialog@@AAEJHK@Z.c)
 *     ?_OnInUseQueryUser@CCheckDiskDialog@@AAEJPAH@Z @ 0x69A6C065 (-_OnInUseQueryUser@CCheckDiskDialog@@AAEJPAH@Z.c)
 *     ?_OnNeedRestartQueryUser@CCheckDiskDialog@@AAEJPAH@Z @ 0x69A6C151 (-_OnNeedRestartQueryUser@CCheckDiskDialog@@AAEJPAH@Z.c)
 */

char __thiscall CCheckDiskDialog::_Callback(unsigned int this, int a2, int a3, unsigned int *a4)
{
  int v5; // edi
  char v6; // cl
  unsigned int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // eax
  bool v10; // al
  unsigned int v11; // eax
  unsigned int v12; // eax
  HWND v14; // [esp-10h] [ebp-388h]
  WPARAM v15; // [esp-8h] [ebp-380h]
  LPARAM v16; // [esp+0h] [ebp-378h]
  LPARAM v17; // [esp+0h] [ebp-378h]
  LPARAM v18; // [esp+0h] [ebp-378h]
  LPARAM v19; // [esp+0h] [ebp-378h]
  int StackCookie; // [esp+Ch] [ebp-36Ch]
  unsigned int StackCookie_4; // [esp+10h] [ebp-368h] BYREF
  unsigned int wParam; // [esp+14h] [ebp-364h]
  WCHAR wParam_4[172]; // [esp+18h] [ebp-360h] BYREF
  WCHAR Buffer[258]; // [esp+170h] [ebp-208h] BYREF

  StackCookie = *(_DWORD *)(this + 28);
  if ( !StackCookie )
  {
    CCheckDiskDialog::_ClearTLS((CCheckDiskDialog *)this);
    return StackCookie;
  }
  *(_DWORD *)(this + 20) = -2147418113;
  if ( a2 > 13 )
  {
    switch ( a2 )
    {
      case 14:
        if ( a4[1] )
        {
          SHAnsiToUnicodeCP(1, a4[1], Buffer, 256);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
            (_DWORD *)(this + 68),
            Buffer);
        }
        return StackCookie;
      case 25:
        v11 = *(_DWORD *)(this + 48);
        v5 = 0;
        if ( *a4 < v11 )
          ++*(_DWORD *)(this + 52);
        if ( !v11 && !*(_DWORD *)(this + 52) )
        {
          SendMessageW(*(HWND *)(this + 8), 0x467u, 0LL, v16);
          SendMessageW(*(HWND *)(this + 8), 0x46Bu, 0LL, v19);
        }
        *(_DWORD *)(this + 48) = *a4;
        if ( *(_DWORD *)(this + 56) )
        {
          v12 = (*a4 + 100 * *(_DWORD *)(this + 52)) / *(_DWORD *)(this + 56);
          if ( v12 >= 0x64 )
            v12 = 99;
        }
        else
        {
          v12 = 0;
        }
        if ( !*(_DWORD *)(this + 44) )
          SendMessageW(*(HWND *)(this + 8), 0x46Au, v12, v16);
        goto LABEL_28;
      case 32:
        _ShellMessageBoxW(g_hinst, *(HWND *)(this + 8), (LPCWSTR)0x709F, (LPCWSTR)0x7098, 0x30u);
        *(_DWORD *)(this + 20) = -2147467259;
        v6 = 0;
        goto LABEL_17;
    }
    if ( a2 != 33 )
      return StackCookie;
    v5 = 0;
    StackCookie_4 = 0;
    CCheckDiskDialog::_OnInUseQueryUser((CCheckDiskDialog *)this, (int *)&StackCookie_4);
    LOBYTE(StackCookie) = StackCookie_4;
    v10 = StackCookie_4 != 0;
    goto LABEL_37;
  }
  if ( a2 == 13 )
  {
    v5 = 0;
    StackCookie_4 = 0;
    if ( *(_DWORD *)(this + 60) )
    {
      v9 = 1;
    }
    else
    {
      CCheckDiskDialog::_OnNeedRestartQueryUser((CCheckDiskDialog *)this, (int *)&StackCookie_4);
      v9 = StackCookie_4;
    }
    LOBYTE(StackCookie) = v9;
    v10 = v9 == 1;
LABEL_37:
    *(_BYTE *)a4 = v10;
    *(_DWORD *)(this + 80) = 1;
    if ( !*(_BYTE *)a4 )
      v5 = -2147467259;
    goto LABEL_28;
  }
  v5 = 0;
  switch ( a2 )
  {
    case 0:
      if ( a3 == 16 )
      {
        wParam = *a4;
        v7 = a4[3];
        if ( v7 )
        {
          StackCookie_4 = CCheckDiskDialog::_GetTimeRemainingText((CCheckDiskDialog *)0x64, 100LL * v7, Buffer, this);
          if ( !StackCookie_4 )
            StackCookie_4 = _FormatMessageFromId(0x70C8u, wParam_4, 0xAAu, Buffer);
          v8 = wParam;
          goto LABEL_23;
        }
        v8 = wParam;
      }
      else
      {
        if ( a3 != 8 )
        {
LABEL_28:
          *(_DWORD *)(this + 20) = v5;
          return StackCookie;
        }
        v8 = *a4;
      }
      StackCookie_4 = 0;
      wParam_4[0] = 0;
LABEL_23:
      if ( !*(_DWORD *)(this + 48) && !*(_DWORD *)(this + 52) )
      {
        SendMessageW(*(HWND *)(this + 8), 0x467u, 0LL, v16);
        SendMessageW(*(HWND *)(this + 8), 0x46Bu, 0LL, v17);
      }
      v14 = *(HWND *)(this + 8);
      *(_DWORD *)(this + 48) = v8;
      SendMessageW(v14, 0x46Au, v8, v16);
      if ( !StackCookie_4 )
      {
        HIDWORD(v15) = wParam_4;
        LODWORD(v15) = 0;
        SendMessageW(*(HWND *)(this + 8), 0x46Cu, v15, v18);
      }
      goto LABEL_28;
    case 6:
      _ShellMessageBoxW(g_hinst, *(HWND *)(this + 8), (LPCWSTR)0x7089, 0, 0x30u);
      *(_DWORD *)(this + 20) = -2147024891;
      goto LABEL_16;
    case 7:
      _ShellMessageBoxW(g_hinst, *(HWND *)(this + 8), (LPCWSTR)0x700D, 0, 0x30u);
      goto LABEL_13;
    case 10:
      _ShellMessageBoxW(g_hinst, *(HWND *)(this + 8), (LPCWSTR)0x7010, 0, 0x30u);
LABEL_13:
      *(_DWORD *)(this + 20) = -2147467259;
LABEL_16:
      v6 = 0;
LABEL_17:
      *(_DWORD *)(this + 80) = 1;
      return v6;
  }
  if ( a2 != 11 )
    return StackCookie;
  *(_DWORD *)(this + 32) = 0;
  CCheckDiskDialog::_OnCheckDiskComplete((CCheckDiskDialog *)this, *(_BYTE *)a4, a4[1]);
  v6 = *(_BYTE *)a4;
  if ( !*(_BYTE *)a4 )
    v5 = -2147467259;
  *(_DWORD *)(this + 20) = v5;
  return v6;
}
