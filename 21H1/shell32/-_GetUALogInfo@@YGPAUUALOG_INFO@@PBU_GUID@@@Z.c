/*
 * XREFs of ?_GetUALogInfo@@YGPAUUALOG_INFO@@PBU_GUID@@@Z @ 0x698F69E2
 * Callers:
 *     ?FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z @ 0x699278D0 (-FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z.c)
 *     ?EnableLogger@CUserAssist@@UAGJPBU_GUID@@H@Z @ 0x69C96B40 (-EnableLogger@CUserAssist@@UAGJPBU_GUID@@H@Z.c)
 *     ?IsLoggerEnabled@CUserAssist@@UAGJPBU_GUID@@@Z @ 0x69C96BA0 (-IsLoggerEnabled@CUserAssist@@UAGJPBU_GUID@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

struct UALOG_INFO **__stdcall _GetUALogInfo()
{
  int v0; // esi
  int v1; // ebx
  unsigned int v2; // edi
  const struct _GUID *v4; // [esp+0h] [ebp-10h]
  const struct _GUID *v5; // [esp+4h] [ebp-Ch]

  v0 = 0;
  v1 = 0;
  v2 = 0;
  while ( !IsEqualGUID(v4, v5) )
  {
    v2 += 20;
    ++v1;
    if ( v2 >= 0xB4 )
      return (struct UALOG_INFO **)v0;
  }
  return &g_rgUALogInfo + 5 * v1;
}
