/*
 * XREFs of ?GetAppName@CAppInstanceView@@UAGJPAPAUHSTRING__@@@Z @ 0x1030B0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z @ 0x10303B81 (-DisplayNameOfAsString@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@KPAPAG@Z.c)
 */

HRESULT __stdcall CAppInstanceView::GetAppName(CAppInstanceView *this, HSTRING *newString)
{
  void *v2; // eax
  HRESULT v3; // edi
  void *v4; // eax
  void *v5; // eax
  HSTRING v6; // esi
  HRESULT v7; // eax
  int v8; // edx
  void *v10; // [esp-4h] [ebp-30h]
  unsigned int v11; // [esp+0h] [ebp-2Ch]
  unsigned int v12; // [esp+0h] [ebp-2Ch]
  char *v13; // [esp+4h] [ebp-28h]
  const char *v14; // [esp+4h] [ebp-28h]
  int v15; // [esp+8h] [ebp-24h]
  HSTRING string; // [esp+10h] [ebp-1Ch] BYREF
  int v17; // [esp+14h] [ebp-18h] BYREF
  LPVOID v18; // [esp+18h] [ebp-14h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-10h] BYREF
  int v20; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  v17 = 0;
  v20 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  v2 = (void *)(***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))this + 26))(
                 ***((_DWORD ***)this + 26),
                 *((_DWORD *)this + 26),
                 &_GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
                 &v17);
  v3 = (HRESULT)v2;
  if ( (int)v2 >= 0 )
  {
    v18 = 0;
    LOBYTE(v20) = 1;
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int, LPVOID *))(*(_DWORD *)v17 + 20))(
                   *(_DWORD *)(*(_DWORD *)v17 + 20),
                   v17,
                   &v18);
    v3 = (HRESULT)v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        848,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        v4,
        v11,
        v13,
        v15);
LABEL_19:
      LOBYTE(v20) = 0;
      v10 = v18;
      v18 = 0;
      CoTaskMemFree(v10);
      goto LABEL_20;
    }
    pv = 0;
    LOBYTE(v20) = 2;
    CoTaskMemFree(0);
    v5 = (void *)DisplayNameOfAsString((const ITEMIDLIST *)v18, 0, 0, (LPWSTR *)&pv, v11, (unsigned __int16 **)v13);
    v3 = (HRESULT)v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        852,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        v5,
        v12,
        v14,
        v15);
LABEL_18:
      LOBYTE(v20) = 1;
      CoTaskMemFree(pv);
      goto LABEL_19;
    }
    v6 = 0;
    string = 0;
    LOBYTE(v20) = 3;
    if ( pv )
    {
      v7 = Windows::Internal::String::_InitializeHelper(&string, (const WCHAR *)pv);
      v6 = string;
      v3 = v7;
    }
    else
    {
      v3 = -2147467261;
    }
    if ( v3 >= 0 )
    {
      v3 = WindowsDuplicateString(v6, newString);
      if ( v3 >= 0 )
      {
        v3 = 0;
LABEL_16:
        LOBYTE(v20) = 2;
        if ( v6 )
          WindowsDeleteString(v6);
        goto LABEL_18;
      }
      v8 = 857;
    }
    else
    {
      v8 = 856;
    }
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (void *)v3,
      v12,
      v14,
      v15);
    v6 = string;
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    846,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    v2,
    v11,
    v13,
    v15);
LABEL_20:
  v20 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  return v3;
}
