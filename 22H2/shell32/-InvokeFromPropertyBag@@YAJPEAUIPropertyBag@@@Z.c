/*
 * XREFs of ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x180379528
 * Callers:
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x1800CC8D0 (-ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ShellExecuteExW @ 0x180074070 (ShellExecuteExW.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180085E24 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InvokeFromPropertyBag(IPropertyBag *propBag)
{
  int Str; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v5; // [rsp+B0h] [rbp-50h] BYREF
  GUID value; // [rsp+B8h] [rbp-48h] BYREF
  WCHAR v7[264]; // [rsp+D0h] [rbp-30h] BYREF

  if ( PSPropertyBag_ReadGUID(propBag, L"Clsid", &value) < 0 )
    goto LABEL_5;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v5);
  Str = _SHCoCreateInstance(&value, 0LL, 0x401u, 1, 2u, &GUID_000214e4_0000_0000_c000_000000000046, &v5);
  if ( Str >= 0 )
  {
    *(_OWORD *)&pExecInfo.cbSize = 0LL;
    memset(&pExecInfo.lpFile, 0, 32);
    pExecInfo.cbSize = 56;
    pExecInfo.lpVerb = (LPCWSTR)"open";
    LODWORD(pExecInfo.lpDirectory) = 1;
    (*(void (__fastcall **)(LPVOID, SHELLEXECUTEINFOW *))(*(_QWORD *)v5 + 32LL))(v5, &pExecInfo);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v5);
  if ( Str < 0 )
  {
LABEL_5:
    Str = PSPropertyBag_ReadStr(propBag, L"ShellExecute", v7, 260);
    if ( Str >= 0 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 1024;
      pExecInfo.nShow = 1;
      pExecInfo.lpFile = v7;
      ShellExecuteExW(&pExecInfo);
    }
  }
  return (unsigned int)Str;
}
