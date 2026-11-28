/*
 * XREFs of ?EnableLogger@CUserAssist@@UAGJPBU_GUID@@H@Z @ 0x69C96B40
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetUALogInfo@@YGPAUUALOG_INFO@@PBU_GUID@@@Z @ 0x698F69E2 (-_GetUALogInfo@@YGPAUUALOG_INFO@@PBU_GUID@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CUserAssist::EnableLogger(CUserAssist *this, const struct _GUID *a2, int a3)
{
  struct UALOG_INFO **UALogInfo; // eax
  int v4; // edi
  HWND WindowW; // eax
  const struct _GUID *v7; // [esp+0h] [ebp-4h]
  LPARAM _0a; // [esp+0h] [ebp-4h]
  const struct _GUID *savedregs; // [esp+4h] [ebp+0h]

  UALogInfo = _GetUALogInfo();
  if ( !UALogInfo )
    return -2147467259;
  v4 = 0;
  *((_BYTE *)UALogInfo + 4) = a3 != 0;
  if ( a3 )
  {
    if ( IsEqualGUID(v7, savedregs) )
    {
      WindowW = FindWindowW(L"Shell_TrayWnd", 0);
      if ( WindowW )
        SendNotifyMessageW(WindowW, 0x5CCu, 0LL, _0a);
    }
  }
  return v4;
}
