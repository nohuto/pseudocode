/*
 * XREFs of ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x1800D4010
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18006EBC0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?EnableLogger@CUserAssist@@UEAAJPEBU_GUID@@H@Z @ 0x18050E4C0 (-EnableLogger@CUserAssist@@UEAAJPEBU_GUID@@H@Z.c)
 *     ?IsLoggerEnabled@CUserAssist@@UEAAJPEBU_GUID@@@Z @ 0x18050E560 (-IsLoggerEnabled@CUserAssist@@UEAAJPEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

struct UALOG_INFO near **__fastcall _GetUALogInfo(const struct _GUID *a1)
{
  struct UALOG_INFO near **result; // rax
  unsigned int v2; // edx
  struct UALOG_INFO near **i; // r9
  __int64 v4; // r8

  result = 0LL;
  v2 = 0;
  for ( i = &g_rgUALogInfo; ; i += 4 )
  {
    v4 = *(_QWORD *)&a1->Data1 - *(_QWORD *)*i;
    if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)*i )
      v4 = *(_QWORD *)a1->Data4 - *((_QWORD *)*i + 1);
    if ( !v4 )
      break;
    if ( ++v2 >= 9 )
      return result;
  }
  return &g_rgUALogInfo + 4 * v2;
}
