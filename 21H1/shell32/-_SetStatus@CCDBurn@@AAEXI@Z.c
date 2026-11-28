/*
 * XREFs of ?_SetStatus@CCDBurn@@AAEXI@Z @ 0x69A336D5
 * Callers:
 *     ?OnBurnUpdate@CCDBurn@@QAGJPAUIDispatch@@0@Z @ 0x69A2A881 (-OnBurnUpdate@CCDBurn@@QAGJPAUIDispatch@@0@Z.c)
 *     ?_BurnJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIDiscFormat2Data@@@Z @ 0x69A2C66E (-_BurnJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIDiscFormat2Data@@@Z.c)
 *     ?_CreateFilesystemImage@CCDBurn@@AAEJPAUIDiscFormat2Data@@JPAPAUIFileSystemImage@@@Z @ 0x69A2D580 (-_CreateFilesystemImage@CCDBurn@@AAEJPAUIDiscFormat2Data@@JPAPAUIFileSystemImage@@@Z.c)
 *     ?_EraseDisc@CCDBurn@@AAEJPAUIDiscRecorder2@@@Z @ 0x69A2ECBD (-_EraseDisc@CCDBurn@@AAEJPAUIDiscRecorder2@@@Z.c)
 *     ?_ResetBurnState@CCDBurn@@AAEXXZ @ 0x69A32CB0 (-_ResetBurnState@CCDBurn@@AAEXXZ.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 */

void __userpurge CCDBurn::_SetStatus(CCDBurn *this@<ecx>, int a2@<edi>, unsigned int a3)
{
  int v4; // eax
  HWND v5; // ecx
  LPCWSTR lpString; // [esp+4h] [ebp-4h] BYREF

  v4 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         a2,
         (int)this,
         ResourceStringAllocCopyExLocalAlloc,
         (int)this,
         (void **)&lpString);
  v5 = (HWND)*((_DWORD *)this + 153);
  if ( v4 < 0 )
  {
    SetDlgItemTextW(v5, 14680, &pszSubIdList);
  }
  else
  {
    SetDlgItemTextW(v5, 14680, lpString);
    LocalFree((HLOCAL)lpString);
  }
}
