/*
 * XREFs of _GetGrpLog @ 0x69927AE8
 * Callers:
 *     ?FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z @ 0x699278D0 (-FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z.c)
 *     ?_GetLogAndEncodedPath@@YGHPBU_GUID@@PBGPAGKPAPAVCUADBLog@@@Z @ 0x69927A5D (-_GetLogAndEncodedPath@@YGHPBU_GUID@@PBGPAGKPAPAVCUADBLog@@@Z.c)
 *     ?CleanUpLogger@CUserAssist@@UAGJPBU_GUID@@@Z @ 0x69C96A50 (-CleanUpLogger@CUserAssist@@UAGJPBU_GUID@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int GetGrpLog()
{
  int v0; // edi
  int v1; // ebx
  unsigned int v2; // esi
  const struct _GUID *v4; // [esp+0h] [ebp-10h]
  const struct _GUID *v5; // [esp+4h] [ebp-Ch]

  v0 = 0;
  v1 = 0;
  v2 = 0;
  while ( !IsEqualGUID(v4, v5)
       || !byte_69D41A7C[v2 * 4]
       || !IsEqualGUID(v4, v5) && SHWindowsPolicy((int *)off_69D41A88[v2]) )
  {
    v2 += 5;
    ++v1;
    if ( v2 >= 45 )
      return v0;
  }
  return (int)*(&g_uempDbLog + v1);
}
