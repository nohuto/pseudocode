/*
 * XREFs of ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A2DDE
 * Callers:
 *     ?Shutdown@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UAGJXZ @ 0x103A2F60 (-Shutdown@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UAGJXZ.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z @ 0x100AC5DD (-_RegSetKeyValueWithSDDL@@YGKPAUHKEY__@@PBG1KPBXKPAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEXABU_FILETIME@@@Z @ 0x103A2985 (-ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEXABU_FILETIME@@@Z.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::SaveItemTimesToRegistry(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  __int64 v2; // rax
  unsigned int v3; // edi
  struct _FILETIME v4; // kr00_8
  void *v5; // esi
  LSTATUS v6; // eax
  bool v7; // sf
  int v8; // edx
  _DWORD *v10; // [esp-4h] [ebp-234h]
  unsigned int v11; // [esp+0h] [ebp-230h]
  struct _SECURITY_ATTRIBUTES *v12; // [esp+4h] [ebp-22Ch]
  int v13; // [esp+8h] [ebp-228h]
  _FILETIME SystemTimeAsFileTime; // [esp+10h] [ebp-220h] BYREF
  struct _FILETIME v15; // [esp+18h] [ebp-218h] BYREF
  BYTE Data[4]; // [esp+20h] [ebp-210h] BYREF
  int v17; // [esp+24h] [ebp-20Ch]
  WCHAR pszValue[258]; // [esp+28h] [ebp-208h] BYREF
  int retaddr; // [esp+234h] [ebp+4h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  HIDWORD(v2) = SystemTimeAsFileTime.dwHighDateTime;
  LODWORD(v2) = 0;
  v3 = 0;
  v4 = (struct _FILETIME)(SystemTimeAsFileTime.dwLowDateTime + v2 - *((_QWORD *)this + 4));
  v15 = v4;
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(this, &v15);
  if ( !*((_DWORD *)this + 6) )
    return 0;
  while ( 1 )
  {
    v5 = (void *)StringCchPrintfW((unsigned __int16 *)pszValue, 0x100u, L"ItemTime%d", v3);
    if ( (int)v5 < 0 )
      break;
    if ( v3 >= *((_DWORD *)this + 14) )
    {
      SHDeleteValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
        pszValue);
    }
    else
    {
      v10 = (_DWORD *)*((_DWORD *)this + 13);
      *(_DWORD *)Data = v10[2 * v3];
      v17 = v10[2 * v3 + 1];
      v6 = _RegSetKeyValueWithSDDL(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
             HKEY_CURRENT_USER,
             pszValue,
             3u,
             Data,
             8u,
             v10,
             v11,
             v12);
      v5 = (void *)v6;
      v7 = v6 < 0;
      if ( v6 > 0 )
      {
        v5 = (void *)((unsigned __int16)v6 | 0x80070000);
        v7 = 1;
      }
      if ( v7 )
      {
        v8 = 149;
        goto LABEL_12;
      }
    }
    if ( ++v3 >= *((_DWORD *)this + 6) )
      return 0;
  }
  v8 = 144;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    v8,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
    v5,
    v11,
    (const char *)v12,
    v13);
  return v5;
}
