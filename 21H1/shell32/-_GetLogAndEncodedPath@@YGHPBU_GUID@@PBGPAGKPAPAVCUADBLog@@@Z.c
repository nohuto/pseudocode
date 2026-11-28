/*
 * XREFs of ?_GetLogAndEncodedPath@@YGHPBU_GUID@@PBGPAGKPAPAVCUADBLog@@@Z @ 0x69927A5D
 * Callers:
 *     ?QueryEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x698E02A0 (-QueryEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z.c)
 *     ?FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z @ 0x699278D0 (-FireEvent@CUserAssist@@UAGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z.c)
 *     ?DeleteEntry@CUserAssist@@UAGJPBU_GUID@@PBG@Z @ 0x69C96A80 (-DeleteEntry@CUserAssist@@UAGJPBU_GUID@@PBG@Z.c)
 *     ?RenameEntry@CUserAssist@@UAGJPBU_GUID@@PBG1@Z @ 0x69C96BD0 (-RenameEntry@CUserAssist@@UAGJPBU_GUID@@PBG1@Z.c)
 *     ?SetEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x69C96C90 (-SetEntry@CUserAssist@@UAGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     _GetGrpLog @ 0x69927AE8 (_GetGrpLog.c)
 *     _EncodeRelativePath@20 @ 0x6992ADF4 (_EncodeRelativePath@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _GetLogAndEncodedPath@<eax>(
        const WCHAR *a1@<edx>,
        GUID *a2@<ecx>,
        OLECHAR *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        struct CUADBLog **a7)
{
  int GrpLog; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-1Ch]
  const struct _GUID *v12; // [esp+4h] [ebp-18h]
  SFGAOF psfgaoOut; // [esp+10h] [ebp-Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+14h] [ebp-8h] BYREF

  if ( g_fNoUA || SHWindowsPolicy(POLID_NoInstrumentation) )
  {
    *(_DWORD *)a5 = 0;
  }
  else
  {
    if ( IsEqualGUID(v11, v12) )
    {
      if ( SHParseDisplayName(a1, 0, &ppidl, 0x10000u, &psfgaoOut) < 0
        || (CoTaskMemFree(ppidl), a2 = (GUID *)UAIID_SHORTCUTS, (psfgaoOut & 0x10000) == 0) )
      {
        a2 = &_GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
      }
    }
    GrpLog = GetGrpLog(a2);
    *(_DWORD *)a5 = GrpLog;
    if ( GrpLog )
    {
      EncodeRelativePath(a3, 2084, &stru_69D42B40, 4, a1);
      return 1;
    }
  }
  return 0;
}
