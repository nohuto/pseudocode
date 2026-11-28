/*
 * XREFs of ?v_AllowVerb@CTaskbandPin@@MAEHI@Z @ 0x69BA0920
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _IsProcessAnExplorer@0 @ 0x69964FC0 (_IsProcessAnExplorer@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QAEPAPAXXZ @ 0x699970C2 (-put@-$unique_any_t@V-$unique_storage@U-$handle_null_only_resource_policy@P6GHPAX@Z$1-CloseHandl.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x69A26A36 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _IsOtherProcessAnExplorer@4 @ 0x69A65A34 (_IsOtherProcessAnExplorer@4.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YGJPAXPA_N@Z @ 0x69CEB523 (-IsProcessAppContainer@CallerIdentity@@YGJPAXPA_N@Z.c)
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z @ 0x69CEB9FE (-CheckCapabilityFromProcessHandle@CallerIdentity@@YGJPAXPBGPA_N@Z.c)
 */

int __thiscall CTaskbandPin::v_AllowVerb(CTaskbandPin *this, unsigned int a2)
{
  int v2; // ebx
  int result; // eax
  void *v4; // eax
  void *v5; // esi
  int (__thiscall *v6)(_DWORD, void *, int, void **); // edi
  void **v7; // eax
  void *v8; // eax
  CallerIdentity *v9; // [esp+0h] [ebp-34h]
  void *v10; // [esp+0h] [ebp-34h]
  char *v11; // [esp+4h] [ebp-30h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-30h]
  bool *v13; // [esp+8h] [ebp-2Ch]
  bool *v14; // [esp+8h] [ebp-2Ch]
  BOOL (__stdcall *v15)(HANDLE); // [esp+10h] [ebp-24h] BYREF
  _BYTE v16[2]; // [esp+16h] [ebp-1Eh] BYREF
  HANDLE v17; // [esp+18h] [ebp-1Ch] BYREF
  void *ppInterface; // [esp+1Ch] [ebp-18h] BYREF
  HANDLE hProcess; // [esp+20h] [ebp-14h] BYREF
  int v20; // [esp+30h] [ebp-4h]

  v2 = 1;
  if ( a2 == 1 )
    return v2;
  result = IsProcessAnExplorer();
  if ( !result )
    return result;
  ppInterface = 0;
  v20 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppInterface);
  v4 = (void *)CoGetCallContext(&_GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &ppInterface);
  if ( (int)v4 < 0 )
  {
    if ( v4 != (void *)-2147417833 )
      wil::details::in1diag3::Log_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\taskbandpin.cpp",
        v4,
        (unsigned int)v9,
        v11,
        (int)v13);
    goto LABEL_16;
  }
  hProcess = 0;
  LOBYTE(v20) = 1;
  v5 = ppInterface;
  v6 = *(int (__thiscall **)(_DWORD, void *, int, void **))(*(_DWORD *)ppInterface + 12);
  v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::put(&hProcess);
  v8 = (void *)v6(v6, v5, 4096, v7);
  if ( (int)v8 >= 0 )
  {
    if ( IsOtherProcessAnExplorer(hProcess)
      || CallerIdentity::IsProcessAppContainer(v9, v11, v13) >= 0
      && v16[1]
      && CallerIdentity::CheckCapabilityFromProcessHandle((CallerIdentity *)v16, v10, v12, v14) >= 0
      && v16[0] )
    {
      goto LABEL_12;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\taskbandpin.cpp",
      v8,
      (unsigned int)v9,
      v11,
      (int)v13);
  }
  v2 = 0;
LABEL_12:
  LOBYTE(v20) = 0;
  if ( hProcess )
  {
    v17 = hProcess;
    v15 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v17);
  }
LABEL_16:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppInterface);
  return v2;
}
