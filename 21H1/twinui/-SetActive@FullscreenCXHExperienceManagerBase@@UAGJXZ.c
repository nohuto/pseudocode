/*
 * XREFs of ?SetActive@FullscreenCXHExperienceManagerBase@@UAGJXZ @ 0x102FF510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE622 (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 */

int __stdcall FullscreenCXHExperienceManagerBase::SetActive(FullscreenCXHExperienceManagerBase *this)
{
  int v1; // esi
  void *v2; // eax
  void *v3; // eax
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  int v9[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  if ( *((_DWORD *)this + 12) )
  {
    v9[0] = 0;
    v9[3] = 0;
    v2 = (void *)Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
                   (_DWORD *)this + 12,
                   v9);
    v1 = (int)v2;
    if ( (int)v2 >= 0 )
    {
      v3 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v9[0] + 196))(
                     *(_DWORD *)(*(_DWORD *)v9[0] + 196),
                     v9[0],
                     5);
      v1 = (int)v3;
      if ( (int)v3 >= 0 )
      {
        v4 = (void *)(*(int (__thiscall **)(char *))(*((_DWORD *)this - 13) + 28))((char *)this - 52);
        v1 = (int)v4;
        if ( (int)v4 >= 0 )
          v1 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            76,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            v4,
            v6,
            v7,
            v8);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          75,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v3,
          v6,
          v7,
          v8);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        72,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v2,
        v6,
        v7,
        v8);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v9);
  }
  else
  {
    v1 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      70,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (void *)0x8000FFFF,
      v6,
      v7,
      v8);
  }
  return v1;
}
