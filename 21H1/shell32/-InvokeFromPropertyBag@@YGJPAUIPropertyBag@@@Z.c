/*
 * XREFs of ?InvokeFromPropertyBag@@YGJPAUIPropertyBag@@@Z @ 0x69B5C62D
 * Callers:
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AAEJXZ @ 0x6996B3A5 (-ShowLegacyBalloonReminders@CPostBootReminder@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __thiscall InvokeFromPropertyBag(IPropertyBag *this)
{
  HRESULT Str; // edi
  size_t v4; // [esp-4h] [ebp-27Ch]
  SHELLEXECUTEINFOW pExecInfo; // [esp+10h] [ebp-268h] BYREF
  GUID value; // [esp+4Ch] [ebp-22Ch] BYREF
  void *v7; // [esp+5Ch] [ebp-21Ch] BYREF
  WCHAR v8[266]; // [esp+60h] [ebp-218h] BYREF
  int v9; // [esp+274h] [ebp-4h]

  if ( PSPropertyBag_ReadGUID(this, L"Clsid", &value) < 0 )
    goto LABEL_5;
  v7 = 0;
  v9 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v7);
  Str = _SHCoCreateInstance(&value, 0, 0x401u, 1, 2u, &_GUID_000214e4_0000_0000_c000_000000000046, &v7);
  if ( Str >= 0 )
  {
    pExecInfo.nShow = 0;
    pExecInfo.hInstApp = 0;
    pExecInfo.lpClass = 0;
    pExecInfo.hkeyClass = 0;
    pExecInfo.hIcon = 0;
    pExecInfo.hProcess = 0;
    pExecInfo.lpDirectory = (LPCWSTR)36;
    pExecInfo.lpIDList = "open";
    pExecInfo.dwHotKey = 1;
    (*(void (__thiscall **)(_DWORD, void *, LPCWSTR *))(*(_DWORD *)v7 + 16))(
      *(_DWORD *)(*(_DWORD *)v7 + 16),
      v7,
      &pExecInfo.lpDirectory);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v7);
  if ( Str < 0 )
  {
LABEL_5:
    Str = PSPropertyBag_ReadStr(this, L"ShellExecute", v8, 260);
    if ( Str >= 0 )
    {
      LODWORD(v4) = 60;
      memset(&pExecInfo, 0, v4);
      pExecInfo.cbSize = 60;
      pExecInfo.fMask = 1024;
      pExecInfo.lpFile = v8;
      pExecInfo.nShow = 1;
      ShellExecuteExW(&pExecInfo);
    }
  }
  return Str;
}
