/*
 * XREFs of _LaunchMSHelp_RunDLLW@16 @ 0x69A1E9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall LaunchMSHelp_RunDLLW(uintptr_t StackCookie, OLECHAR *psz, int a3)
{
  BSTR v5; // eax
  OLECHAR *v6; // edi
  LPVOID ppv; // [esp+4h] [ebp-8h] BYREF

  if ( CoInitializeEx(0, 6u) >= 0 )
  {
    if ( CoCreateInstance(&CLSID_HxHelpPane, 0, 1u, &_GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee, &ppv) >= 0 )
    {
      v5 = SysAllocString(psz);
      v6 = v5;
      if ( v5 )
      {
        (*(void (__thiscall **)(_DWORD, LPVOID, BSTR))(*(_DWORD *)ppv + 12))(*(_DWORD *)(*(_DWORD *)ppv + 12), ppv, v5);
        SysFreeString(v6);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    CoUninitialize();
  }
}
