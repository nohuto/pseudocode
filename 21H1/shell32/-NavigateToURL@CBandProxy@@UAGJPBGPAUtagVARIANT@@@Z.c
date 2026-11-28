/*
 * XREFs of ?NavigateToURL@CBandProxy@@UAGJPBGPAUtagVARIANT@@@Z @ 0x69B2F6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetBrowser@CBandProxy@@AAEJABU_GUID@@PAPAX@Z @ 0x698F616E (-_GetBrowser@CBandProxy@@AAEJABU_GUID@@PAPAX@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_MakeBrowserVisible@CBandProxy@@AAEJPAUIUnknown@@@Z @ 0x69B2F7AE (-_MakeBrowserVisible@CBandProxy@@AAEJPAUIUnknown@@@Z.c)
 */

unsigned int __stdcall CBandProxy::NavigateToURL(CBandProxy *this, const unsigned __int16 *a2, struct tagVARIANT *a3)
{
  CBandProxy *v3; // ecx
  unsigned int v4; // edi
  signed int LastError; // eax
  bool v6; // sf
  size_t v8; // [esp-4h] [ebp-6Ch]
  struct IUnknown *v9; // [esp+10h] [ebp-58h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [esp+14h] [ebp-54h] BYREF
  _BYTE v11[20]; // [esp+50h] [ebp-18h] BYREF

  if ( CBandProxy::_GetBrowser(this, &_GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e, (void **)&v9) < 0 )
  {
    LODWORD(v8) = 56;
    v4 = 0;
    pExecInfo.cbSize = 60;
    memset(&pExecInfo.fMask, 0, v8);
    pExecInfo.lpFile = a2;
    pExecInfo.nShow = 1;
    if ( !ShellExecuteExW(&pExecInfo) )
    {
      LastError = GetLastError();
      v4 = LastError;
      v6 = LastError < 0;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
        return -2147467259;
    }
  }
  else
  {
    memset(v11, 0, 16);
    CBandProxy::_MakeBrowserVisible(v3, v9);
    v4 = IWebBrowser_Navigate2(v9, a2, a3, v11, v11, v11);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))v9->Release)(v9->Release, v9);
  }
  return v4;
}
