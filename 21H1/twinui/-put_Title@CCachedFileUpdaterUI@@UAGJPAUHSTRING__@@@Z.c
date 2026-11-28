/*
 * XREFs of ?put_Title@CCachedFileUpdaterUI@@UAGJPAUHSTRING__@@@Z @ 0x1031F670
 * Callers:
 *     ?OnShown@CCachedFileUpdaterUI@@UAGJXZ @ 0x1031ECA0 (-OnShown@CCachedFileUpdaterUI@@UAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x10316C75 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ?SetWindowsStringFromUnvalidatedHSTRING@@YGJPAUHSTRING__@@PAVString@Internal@Windows@@@Z @ 0x1031EFD5 (-SetWindowsStringFromUnvalidatedHSTRING@@YGJPAUHSTRING__@@PAVString@Internal@Windows@@@Z.c)
 *     _ConstructStringFromCurrentDll @ 0x103CDFA9 (_ConstructStringFromCurrentDll.c)
 */

int __stdcall CCachedFileUpdaterUI::put_Title(HSTRING *this, HSTRING a2)
{
  void *v2; // eax
  int v3; // ebx
  void *v4; // eax
  void *v5; // eax
  HSTRING v6; // esi
  PCWSTR StringRawBuffer; // ebx
  PCWSTR v8; // edi
  void *v9; // eax
  HLOCAL v10; // edi
  HRESULT v11; // eax
  void *v12; // eax
  unsigned int v14; // [esp+0h] [ebp-2Ch]
  const char *v15; // [esp+4h] [ebp-28h]
  int v16; // [esp+8h] [ebp-24h]
  HLOCAL hMem; // [esp+10h] [ebp-1Ch] BYREF
  int v18; // [esp+14h] [ebp-18h] BYREF
  HSTRING v19; // [esp+18h] [ebp-14h] BYREF
  HSTRING string[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v21; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  v18 = 0;
  v21 = 0;
  v2 = (void *)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
                 (Microsoft::WRL::WeakRef *)(this + 8),
                 &v18);
  v3 = (int)v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      34,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
      v2,
      v14,
      v15,
      v16);
    goto LABEL_28;
  }
  if ( a2 )
  {
    v4 = (void *)SetWindowsStringFromUnvalidatedHSTRING(a2, this + 9);
    v3 = (int)v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        39,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
        v4,
        v14,
        v15,
        v16);
      goto LABEL_28;
    }
  }
  string[0] = 0;
  LOBYTE(v21) = 1;
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v18 + 112))(
                 *(_DWORD *)(*(_DWORD *)v18 + 112),
                 v18,
                 string);
  v3 = (int)v5;
  if ( (int)v5 >= 0 )
  {
    v6 = 0;
    v19 = 0;
    LOBYTE(v21) = 2;
    if ( this[9] )
    {
      hMem = 0;
      LOBYTE(v21) = 3;
      StringRawBuffer = WindowsGetStringRawBuffer(this[9], 0);
      v8 = WindowsGetStringRawBuffer(string[0], 0);
      LocalFree(0);
      v9 = (void *)ConstructStringFromCurrentDll(&hMem, 9208, v8, StringRawBuffer);
      v3 = (int)v9;
      if ( (int)v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          52,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
          v9,
          v14,
          v15,
          v16);
LABEL_17:
        LOBYTE(v21) = 5;
        LocalFree(hMem);
        LOBYTE(v21) = 2;
        goto LABEL_22;
      }
      v10 = hMem;
      if ( hMem )
      {
        v11 = Windows::Internal::String::_InitializeHelper(&v19, (const WCHAR *)hMem);
        v6 = v19;
        v3 = v11;
      }
      else
      {
        v3 = -2147467261;
      }
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          55,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
          (void *)v3,
          v14,
          v15,
          v16);
        goto LABEL_17;
      }
      LOBYTE(v21) = 6;
      LocalFree(v10);
      LOBYTE(v21) = 2;
    }
    else
    {
      v6 = string[0];
      string[0] = 0;
      WindowsDeleteString(0);
      v19 = v6;
    }
    v12 = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING))(*(_DWORD *)v18 + 48))(
                    *(_DWORD *)(*(_DWORD *)v18 + 48),
                    v18,
                    v6);
    v3 = (int)v12;
    if ( (int)v12 >= 0 )
    {
      v3 = 0;
LABEL_24:
      LOBYTE(v21) = 1;
      if ( v6 )
        WindowsDeleteString(v6);
      goto LABEL_26;
    }
    wil::details::in1diag3::Return_Hr(
      65,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
      v12,
      v14,
      v15,
      v16);
LABEL_22:
    v6 = v19;
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    44,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
    v5,
    v14,
    v15,
    v16);
LABEL_26:
  LOBYTE(v21) = 0;
  if ( string[0] )
    WindowsDeleteString(string[0]);
LABEL_28:
  v21 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
  return v3;
}
