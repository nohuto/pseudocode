/*
 * XREFs of ?IsLoggerEnabled@CUserAssist@@UAGJPBU_GUID@@@Z @ 0x69C96BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetUALogInfo@@YGPAUUALOG_INFO@@PBU_GUID@@@Z @ 0x698F69E2 (-_GetUALogInfo@@YGPAUUALOG_INFO@@PBU_GUID@@@Z.c)
 */

int __stdcall CUserAssist::IsLoggerEnabled(CUserAssist *this, const struct _GUID *a2)
{
  struct UALOG_INFO **UALogInfo; // eax

  UALogInfo = _GetUALogInfo();
  if ( UALogInfo )
    return *((_BYTE *)UALogInfo + 4) == 0;
  else
    return -2147467259;
}
