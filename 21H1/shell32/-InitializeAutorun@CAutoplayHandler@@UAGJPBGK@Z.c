/*
 * XREFs of ?InitializeAutorun@CAutoplayHandler@@UAGJPBGK@Z @ 0x69B4F5E0
 * Callers:
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@PBU_FILETIME@@@Z @ 0x69B51178 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@PBU_FILETIME@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z @ 0x6993665C (-GetMountPoint@CMountPoint@@SGJPBGW4AddToDriveLetterCache@@PAPAV1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?InitializeStatic@CAutoplayHandler@@UAGJPBG@Z @ 0x69B4FCB0 (-InitializeStatic@CAutoplayHandler@@UAGJPBG@Z.c)
 *     ?_InitAutorunAction@CAutoplayHandler@@AAEJPAVCMtPtLocal@@PBG@Z @ 0x69B52C85 (-_InitAutorunAction@CAutoplayHandler@@AAEJPAVCMtPtLocal@@PBG@Z.c)
 *     ?_InitAutorunIconLocation@CAutoplayHandler@@AAEJPAVCMtPtLocal@@@Z @ 0x69B52DB1 (-_InitAutorunIconLocation@CAutoplayHandler@@AAEJPAVCMtPtLocal@@@Z.c)
 *     ?_InitAutorunProvider@CAutoplayHandler@@AAEJPBG@Z @ 0x69B52E22 (-_InitAutorunProvider@CAutoplayHandler@@AAEJPBG@Z.c)
 *     ?GetAutorunCommand@CMtPtLocal@@QAEJPAGK@Z @ 0x69B56064 (-GetAutorunCommand@CMtPtLocal@@QAEJPAGK@Z.c)
 *     ?GetAutorunShellExecute@CMtPtLocal@@QAEJPAGK@Z @ 0x69B561F6 (-GetAutorunShellExecute@CMtPtLocal@@QAEJPAGK@Z.c)
 */

int __stdcall CAutoplayHandler::InitializeAutorun(char **this, const unsigned __int16 *a2, char a3)
{
  unsigned int v3; // kr00_4
  int inited; // esi
  unsigned int v5; // ecx
  struct CMtPtLocal *v6; // edi
  unsigned int v7; // ecx
  const unsigned __int16 *FileNameW; // eax
  CMtPtLocal *v10; // [esp+Ch] [ebp-298h] BYREF
  WCHAR pszPath[260]; // [esp+10h] [ebp-294h] BYREF
  WCHAR Buffer[66]; // [esp+218h] [ebp-8Ch] BYREF

  LoadStringW(g_hinst, ((a3 & 6) != 0) + 17419, Buffer, 64);
  v3 = wcslen(Buffer);
  inited = _AllocStringWorker<CTCoAllocPolicy>(Buffer, v3, v3, this + 3);
  if ( inited >= 0 )
  {
    inited = CAutoplayHandler::InitializeStatic((CAutoplayHandler *)this, L"MSAutoRun");
    if ( inited >= 0 && CMountPoint::GetMountPoint((int)a2, (CVolume *)1, &v10) >= 0 )
    {
      v6 = v10;
      if ( CMtPtLocal::GetAutorunShellExecute(v10, pszPath, v5) >= 0
        || (inited = CMtPtLocal::GetAutorunCommand(v6, pszPath, v7), inited >= 0) )
      {
        PathRemoveArgsW(pszPath);
        PathUnquoteSpacesW(pszPath);
        FileNameW = PathFindFileNameW(pszPath);
        inited = CAutoplayHandler::_InitAutorunAction((CAutoplayHandler *)this, v6, FileNameW);
        if ( inited >= 0 )
          inited = CAutoplayHandler::_InitAutorunProvider((CAutoplayHandler *)this, pszPath);
      }
      CAutoplayHandler::_InitAutorunIconLocation((CAutoplayHandler *)this, v6);
      CMountPoint::Release(v6);
    }
  }
  return inited;
}
