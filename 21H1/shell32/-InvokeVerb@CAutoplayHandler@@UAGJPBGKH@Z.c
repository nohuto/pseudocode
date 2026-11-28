/*
 * XREFs of ?InvokeVerb@CAutoplayHandler@@UAGJPBGKH@Z @ 0x69B502B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     ?IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x6992B9C3 (-IShellExtInit_Initialize@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@.c)
 *     _SHGetUIObjectOf@16 @ 0x6997503E (_SHGetUIObjectOf@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?InitializeAutoPlayForegroundControl@@YGXXZ @ 0x69ACB7A2 (-InitializeAutoPlayForegroundControl@@YGXXZ.c)
 *     ?Release@CAutoplayHandler@@UAGKXZ @ 0x69B509C0 (-Release@CAutoplayHandler@@UAGKXZ.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AAEJPBGKPAPAUHKEY__@@@Z @ 0x69B52B59 (-_GetShellRegKey@CAutoplayHandler@@AAEJPBGKPAPAUHKEY__@@@Z.c)
 *     _CAutoPlaySite_CreateInstance@12 @ 0x69B53930 (_CAutoPlaySite_CreateInstance@12.c)
 */

int __thiscall CAutoplayHandler::InvokeVerb(
        void *ecx0,
        CAutoplayHandler *this,
        PCWSTR pszName,
        unsigned int a4,
        int a5)
{
  int ShellRegKey; // edi
  int v6; // eax
  char v7; // al
  char v8; // al
  signed int LastError; // eax
  struct IDataObject *v11; // [esp+0h] [ebp-30h]
  HKEY v12; // [esp+4h] [ebp-2Ch]
  HKEY hKey; // [esp+14h] [ebp-1Ch] BYREF
  LPITEMIDLIST ppidl; // [esp+18h] [ebp-18h] BYREF
  IUnknown *punk[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v16; // [esp+2Ch] [ebp-4h]

  ShellRegKey = CAutoplayHandler::_GetShellRegKey(this, pszName, (unsigned int)ecx0, &hKey);
  if ( ShellRegKey >= 0 )
  {
    ShellRegKey = SHParseDisplayName(pszName, 0, &ppidl, 0, 0);
    if ( ShellRegKey >= 0 )
    {
      punk[0] = 0;
      v16 = 0;
      ShellRegKey = SHGetUIObjectOf(ppidl, (int)&_GUID_0000010e_0000_0000_c000_000000000046, punk);
      if ( ShellRegKey >= 0 )
      {
        ShellRegKey = CoCreateInstance(
                        &CLSID_ShellFileDefExt,
                        0,
                        3u,
                        &_GUID_000214e4_0000_0000_c000_000000000046,
                        (LPVOID *)this + 28);
        if ( ShellRegKey >= 0 )
        {
          ShellRegKey = IShellExtInit_Initialize(
                          0,
                          *((COpenWithMenu **)this + 28),
                          (struct IDataObject *)punk[0],
                          (const struct _ITEMIDLIST_ABSOLUTE *)hKey,
                          v11,
                          v12);
          if ( ShellRegKey >= 0 )
          {
            ShellRegKey = CAutoPlaySite_CreateInstance((void **)this + 29);
            if ( ShellRegKey >= 0 )
            {
              if ( !g_pAutoPlayForegroundControl )
                InitializeAutoPlayForegroundControl();
              CCritSecDelayInitBase::Enter(&g_csAutoPlayForegroundControl);
              LOBYTE(v16) = 1;
              if ( g_pAutoPlayForegroundControl )
              {
                v6 = *(_DWORD *)g_pAutoPlayForegroundControl;
                if ( *((_DWORD *)this + 32) )
                {
                  v7 = (*(int (__thiscall **)(_DWORD, void *))(v6 + 12))(
                         *(_DWORD *)(v6 + 12),
                         g_pAutoPlayForegroundControl);
                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                  {
                    WPP_SF_d(14, (int)"~", *((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v7);
                  }
                }
                else
                {
                  v8 = (*(int (__thiscall **)(_DWORD, void *))(v6 + 16))(
                         *(_DWORD *)(v6 + 16),
                         g_pAutoPlayForegroundControl);
                  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                  {
                    WPP_SF_d(15, (int)"~", *((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v8);
                  }
                }
              }
              LOBYTE(v16) = 2;
              LeaveCriticalSection(&g_csAutoPlayForegroundControl);
              LOBYTE(v16) = 0;
              _InterlockedIncrement((volatile signed __int32 *)this + 1);
              if ( !SHCreateThread(CAutoplayHandler::InvokeVerbThreadProc, this, 0x2Au, 0) )
              {
                LastError = GetLastError();
                ShellRegKey = LastError;
                if ( LastError > 0 )
                  ShellRegKey = (unsigned __int16)LastError | 0x80070000;
                CAutoplayHandler::Release(this);
              }
            }
          }
        }
      }
      CoTaskMemFree(ppidl);
      v16 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)punk);
    }
    RegCloseKey(hKey);
  }
  return ShellRegKey;
}
