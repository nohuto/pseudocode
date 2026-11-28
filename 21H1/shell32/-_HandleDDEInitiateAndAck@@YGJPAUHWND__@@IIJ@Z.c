/*
 * XREFs of ?_HandleDDEInitiateAndAck@@YGJPAUHWND__@@IIJ@Z @ 0x69C7096D
 * Callers:
 *     _DDEHandleMsgs@16 @ 0x69C70CF3 (_DDEHandleMsgs@16.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DDEML_Broadcast@@YGXIIJ@Z @ 0x69C6DFC6 (-DDEML_Broadcast@@YGXIIJ@Z.c)
 *     ?GetDDEAppFlagsFromWindow@@YGKPAUHWND__@@@Z @ 0x69C6F347 (-GetDDEAppFlagsFromWindow@@YGKPAUHWND__@@@Z.c)
 *     ?_ForwardDDEMsgs@@YGJPAUHWND__@@0IIJH@Z @ 0x69C706B8 (-_ForwardDDEMsgs@@YGJPAUHWND__@@0IIJH@Z.c)
 */

int __userpurge _HandleDDEInitiateAndAck@<eax>(
        int a1@<edx>,
        HWND a2@<ecx>,
        HWND hWnd,
        unsigned int nAtom,
        unsigned int a5,
        int a6)
{
  int v6; // ebx
  ATOM v8; // si
  UINT_PTR v10; // [esp-4h] [ebp-E0h]
  int v11; // [esp+4h] [ebp-D8h]
  unsigned __int64 puiLo; // [esp+10h] [ebp-CCh] BYREF
  WCHAR ClassName[32]; // [esp+18h] [ebp-C4h] BYREF
  WCHAR Buffer[32]; // [esp+58h] [ebp-84h] BYREF
  WCHAR String1[32]; // [esp+98h] [ebp-44h] BYREF

  v6 = 0;
  if ( a1 == 992 )
  {
    if ( !g_hwndDde )
    {
      if ( dword_69D47C54 )
        return 0;
      if ( nAtom )
      {
        GlobalGetAtomNameW(nAtom, Buffer, 32);
        GlobalGetAtomNameW(HIWORD(nAtom), String1, 32);
      }
      else
      {
        Buffer[0] = 0;
        v6 = 1;
        String1[0] = 0;
      }
      g_dwAppFlags = GetDDEAppFlagsFromWindow(hWnd, (int)hWnd);
      if ( (g_dwAppFlags & 0x80u) != 0 && !lstrcmpiW(String1, L"Explorer") && !lstrcmpiW(Buffer, L"Explorer") )
        v6 = 1;
      if ( !lstrcmpiW(String1, L"Progman") && !lstrcmpiW(Buffer, L"Progman") || v6 )
      {
        g_hwndClient = hWnd;
        v8 = GlobalAddAtomW(L"Progman");
        dword_69D47C54 = 1;
        DDEML_Broadcast((unsigned int)a2, v8 | (v8 << 16), HIDWORD(v10), v11);
        dword_69D47C54 = 0;
        GlobalDeleteAtom(v8);
        return 0;
      }
    }
    LODWORD(v10) = 1;
    KillTimer(a2, v10);
    return 0;
  }
  if ( a1 != 996 )
    return 0;
  if ( dword_69D47C54 )
  {
    GetClassNameW(hWnd, ClassName, 32);
    g_hwndDDEML = hWnd;
    return _ForwardDDEMsgs(g_hwndClient, a2, 0x3E4u, __PAIR64__(nAtom, (unsigned int)a2), 1u, SHIDWORD(v10), v11);
  }
  else
  {
    if ( (g_dwAppFlags & 0x100) != 0 )
    {
      UnpackDDElParam(
        0x3E4u,
        __SPAIR64__((unsigned __int64 *)((char *)&puiLo + 4), nAtom),
        &puiLo,
        (PUINT_PTR)HIDWORD(v10));
      if ( (_DWORD)puiLo )
        GlobalFree((HGLOBAL)puiLo);
      return 0;
    }
    return _ForwardDDEMsgs(g_hwndClient, a2, 0x3E4u, __PAIR64__(nAtom, (unsigned int)a2), 0, SHIDWORD(v10), v11);
  }
}
