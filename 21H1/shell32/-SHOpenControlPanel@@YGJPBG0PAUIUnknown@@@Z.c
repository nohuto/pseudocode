/*
 * XREFs of ?SHOpenControlPanel@@YGJPBG0PAUIUnknown@@@Z @ 0x69ADBC56
 * Callers:
 *     ?CallBack@CDrivesBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69ADA410 (-CallBack@CDrivesBackgroundMenuCB@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHOpenControlPanel(const unsigned __int16 *a1, const unsigned __int16 *a2, struct IUnknown *a3)
{
  HRESULT v3; // edi
  LPVOID ppv; // [esp+4h] [ebp-8h] BYREF

  v3 = CoCreateInstance(
         &_GUID_06622d85_6856_4460_8de1_a81921b41c4b,
         0,
         1u,
         &_GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
         &ppv);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, LPVOID, const WCHAR *, _DWORD, _DWORD))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           L"Microsoft.System",
           0,
           0);
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
