/*
 * XREFs of ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@SAJPEAPEAV12@@Z @ 0x1804EF744
 * Callers:
 *     ?Clone@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1804EEEF8 (-Clone@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConne.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::CreateInstance(
        _QWORD *a1)
{
  __int64 result; // rax
  char *v3; // rax
  _QWORD *v4; // rbx
  BYTE *v5; // rsi
  LSTATUS v6; // eax
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  DWORD Type; // [rsp+40h] [rbp-18h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-14h] BYREF

  if ( !a1 )
    return 2147500035LL;
  *a1 = 0LL;
  v3 = (char *)operator new(0x40uLL);
  v4 = v3;
  if ( v3 )
  {
    *((_QWORD *)v3 + 1) = 0LL;
    *((_QWORD *)v3 + 4) = 0LL;
    *((_QWORD *)v3 + 3) = 0LL;
    *((_QWORD *)v3 + 2) = 0LL;
    *((_DWORD *)v3 + 10) = 0;
    *((_DWORD *)v3 + 12) = 0;
    v5 = (BYTE *)(v3 + 60);
    *((_DWORD *)v3 + 15) = 1;
    hKey = 0LL;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Ole", 0, 0x20019u, &hKey) )
    {
      Type = 0;
      cbData = 4;
      v6 = RegQueryValueExW(hKey, L"EnableATLEnumClassLock", 0LL, &Type, v5, &cbData);
      if ( Type != 4 )
        v6 = 13;
      if ( v6 )
        *(_DWORD *)v5 = 1;
      RegCloseKey(hKey);
    }
    *v4 = &ATL::CComObject<ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::`vftable';
    _InterlockedIncrement(&dword_1807021C8);
  }
  else
  {
    v4 = 0LL;
  }
  result = v4 == 0LL ? 0x8007000E : 0;
  *a1 = v4;
  return result;
}
