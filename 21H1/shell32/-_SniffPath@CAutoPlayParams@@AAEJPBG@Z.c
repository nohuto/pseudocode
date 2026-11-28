/*
 * XREFs of ?_SniffPath@CAutoPlayParams@@AAEJPBG@Z @ 0x69ACF325
 * Callers:
 *     ?_Sniff@CAutoPlayParams@@AAEJXZ @ 0x69ACF1CF (-_Sniff@CAutoPlayParams@@AAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetShellFolder@@YGJPBGPAPAUIShellFolder@@@Z @ 0x69ACAE2D (-GetShellFolder@@YGJPBGPAPAUIShellFolder@@@Z.c)
 */

int __thiscall CAutoPlayParams::_SniffPath(CAutoPlayParams *this, const unsigned __int16 *a2)
{
  int v3; // edx
  const WCHAR *v4; // eax
  int ShellFolder; // edi
  LPVOID ppv; // [esp+14h] [ebp-18h] BYREF
  unsigned int v8[4]; // [esp+18h] [ebp-14h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  v3 = *((_DWORD *)this + 9);
  v4 = a2;
  ShellFolder = 1;
  v8[0] = (unsigned int)a2;
  if ( v3 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 32))(*(_DWORD *)(*(_DWORD *)v3 + 32), v3) )
      return ShellFolder;
    v4 = (const WCHAR *)v8[0];
  }
  v8[0] = 0;
  v9 = 0;
  ShellFolder = (int)GetShellFolder(v4, (void **)v8);
  if ( ShellFolder >= 0 )
  {
    ppv = 0;
    LOBYTE(v9) = 1;
    ShellFolder = CoCreateInstance(&CLSID_NamespaceWalker, 0, 3u, &_GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
    if ( ShellFolder >= 0 )
      ShellFolder = (*(int (__thiscall **)(_DWORD, LPVOID, unsigned int, int, int, CAutoPlayParams *))(*(_DWORD *)ppv + 12))(
                      *(_DWORD *)(*(_DWORD *)ppv + 12),
                      ppv,
                      v8[0],
                      260,
                      4,
                      this);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  return ShellFolder;
}
