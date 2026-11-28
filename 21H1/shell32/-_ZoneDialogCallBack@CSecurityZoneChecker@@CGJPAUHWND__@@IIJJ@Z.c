/*
 * XREFs of ?_ZoneDialogCallBack@CSecurityZoneChecker@@CGJPAUHWND__@@IIJJ@Z @ 0x69B54BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CSecurityZoneChecker::_ZoneDialogCallBack(
        HWND a1,
        unsigned int a2,
        unsigned int a3,
        PCNZWCH lpString1,
        int a5)
{
  const WCHAR *v5; // eax
  HRESULT v6; // edi
  int v7; // esi
  unsigned int v8; // ebx
  const wchar_t *v9; // eax
  BSTR v10; // eax
  OLECHAR *bstrString; // [esp+Ch] [ebp-14h]
  LPVOID ppv; // [esp+10h] [ebp-10h] BYREF
  int v14; // [esp+14h] [ebp-Ch] BYREF
  const wchar_t *v15; // [esp+18h] [ebp-8h]

  v5 = lpString1;
  v6 = 0;
  if ( a2 == 3 )
  {
    v7 = 0;
    v8 = 0;
    do
    {
      if ( v7 || v8 >= 30 )
        break;
      if ( CompareStringW(0x7Fu, 0, v5, -1, off_69827ED8[v8], -1) == 2 )
      {
        v9 = off_69827EE0[v8];
        v7 = 1;
        v14 = 0;
        v15 = 0;
        if ( !v9 || !*v9 )
          v9 = L"(null)";
        v15 = v9;
        v14 = 2;
        WinSqmAddToStream(0, 911, 1, &v14);
        v6 = CoCreateInstance(
               &_GUID_8cec58e7_07a1_11d9_b15e_000d56bfe6ee,
               0,
               1u,
               &_GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee,
               &ppv);
        if ( v6 >= 0 )
        {
          v10 = SysAllocString(off_69827EDC[v8]);
          bstrString = v10;
          if ( v10 )
          {
            v6 = (*(int (__thiscall **)(_DWORD, LPVOID, BSTR))(*(_DWORD *)ppv + 12))(
                   *(_DWORD *)(*(_DWORD *)ppv + 12),
                   ppv,
                   v10);
            SysFreeString(bstrString);
          }
          else
          {
            v6 = -2147024882;
          }
          (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
        }
      }
      v5 = lpString1;
      v8 += 3;
    }
    while ( v6 >= 0 );
  }
  return v6;
}
