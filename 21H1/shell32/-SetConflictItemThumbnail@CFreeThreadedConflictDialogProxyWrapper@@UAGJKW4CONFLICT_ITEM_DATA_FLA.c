/*
 * XREFs of ?SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UAGJKW4CONFLICT_ITEM_DATA_FLAGS@@PAUHBITMAP__@@@Z @ 0x69C32810
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeAsync__lambda_b6749ff4fe86f6504feccb6e37d3aa51___ @ 0x6999DC76 (CSafeElementProxy--InvokeAsync__lambda_b6749ff4fe86f6504feccb6e37d3aa51___.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 */

int __stdcall CFreeThreadedConflictDialogProxyWrapper::SetConflictItemThumbnail(int a1, int a2, int a3, HANDLE h)
{
  _UNKNOWN **v4; // edx
  HANDLE v5; // eax
  void *v6; // edi
  signed int LastError; // eax
  int v8; // esi
  bool v9; // sf
  int v10; // ecx
  _DWORD v12[4]; // [esp+Ch] [ebp-14h] BYREF
  int v13; // [esp+1Ch] [ebp-4h]

  v13 = a1;
  v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      68,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      a2,
      a3);
    v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( h && (a3 & 3) != 0 && (a3 & 3 & ((a3 & 3) - 1)) == 0 )
  {
    if ( v4 != &WPP_GLOBAL_Control && ((_BYTE)v4[7] & 8) != 0 )
      WPP_SF_(69, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v4[4], (int)v4[5]);
    v5 = CopyImage(h, 0, 0, 0, 0x2000u);
    v6 = v5;
    if ( v5 )
    {
      v12[2] = a3;
      v12[3] = v5;
      v10 = *(_DWORD *)(v13 + 16);
      v12[0] = *(_DWORD *)(v13 + 20);
      v12[1] = a2;
      v8 = CSafeElementProxy::InvokeAsync__lambda_b6749ff4fe86f6504feccb6e37d3aa51___(v10, v12, v13);
      if ( v8 >= 0 )
        return v8;
      DeleteObject(v6);
      v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    else
    {
      LastError = GetLastError();
      v8 = LastError;
      v9 = LastError < 0;
      if ( LastError > 0 )
      {
        v8 = (unsigned __int16)LastError | 0x80070000;
        v9 = 1;
      }
      v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
      if ( !v9 )
        v8 = -2147467259;
    }
  }
  else
  {
    v8 = -2147024809;
  }
  if ( v4 != &WPP_GLOBAL_Control && ((_BYTE)v4[7] & 2) != 0 )
    WPP_SF_Dd(71, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v4[4], (int)v4[5], a2, a3);
  return v8;
}
