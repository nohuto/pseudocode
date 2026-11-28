/*
 * XREFs of ?_SniffPath@CProximityParams@@AAEJPBG@Z @ 0x69ACF3D0
 * Callers:
 *     ?PromptUser@CProximityParams@@QAEJPBG@Z @ 0x69ACC257 (-PromptUser@CProximityParams@@QAEJPBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetShellFolder@@YGJPBGPAPAUIShellFolder@@@Z @ 0x69ACAE2D (-GetShellFolder@@YGJPBGPAPAUIShellFolder@@@Z.c)
 */

int __thiscall CProximityParams::_SniffPath(CProximityParams *this, const unsigned __int16 *a2)
{
  int ShellFolder; // edi
  unsigned int v5; // [esp+14h] [ebp-18h] BYREF
  LPVOID ppv[4]; // [esp+18h] [ebp-14h] BYREF
  int v7; // [esp+28h] [ebp-4h]

  ShellFolder = 1;
  if ( !(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 32))(
          *(_DWORD *)(**((_DWORD **)this + 3) + 32),
          *((_DWORD *)this + 3)) )
  {
    v5 = 0;
    v7 = 0;
    ShellFolder = (int)GetShellFolder(a2, (void **)&v5);
    if ( ShellFolder >= 0 )
    {
      ppv[0] = 0;
      LOBYTE(v7) = 1;
      ShellFolder = CoCreateInstance(&CLSID_NamespaceWalker, 0, 3u, &_GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, ppv);
      if ( ShellFolder >= 0 )
        ShellFolder = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, int, int, CProximityParams *))(*(_DWORD *)ppv[0] + 12))(
                        *(_DWORD *)(*(_DWORD *)ppv[0] + 12),
                        ppv[0],
                        v5,
                        260,
                        4,
                        this);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v5);
  }
  return ShellFolder;
}
