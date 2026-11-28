/*
 * XREFs of ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A2B1F
 * Callers:
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QAEJXZ @ 0x103A2D17 (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?SHRegGetFILETIME@@YGJPAUHKEY__@@PBG1PAU_FILETIME@@@Z @ 0x101DCDA7 (-SHRegGetFILETIME@@YGJPAUHKEY__@@PBG1PAU_FILETIME@@@Z.c)
 *     ?Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJABU_FILETIME@@@Z @ 0x103A28EA (-Enqueue@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJABU_FILETIME@@@Z.c)
 */

void *__thiscall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::LoadItemTimesFromRegistry(RTL_SRWLOCK *this)
{
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *v2; // ebx
  int Ptr; // edi
  DWORD v4; // ecx
  void *v5; // eax
  void *v6; // esi
  void *v7; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-240h]
  char *v10; // [esp+4h] [ebp-23Ch]
  int v11; // [esp+8h] [ebp-238h]
  FILETIME FileTime2; // [esp+10h] [ebp-230h] BYREF
  FILETIME FileTime1; // [esp+18h] [ebp-228h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+20h] [ebp-220h] BYREF
  void (__stdcall *v15)(PSRWLOCK); // [esp+28h] [ebp-218h] BYREF
  Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *v16; // [esp+2Ch] [ebp-214h] BYREF
  WCHAR pszValue[262]; // [esp+30h] [ebp-210h] BYREF
  int v18; // [esp+23Ch] [ebp-4h]
  int retaddr; // [esp+244h] [ebp+4h]

  v16 = (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)this;
  v2 = (Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *)&this[17];
  AcquireSRWLockExclusive(this + 17);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  Ptr = (int)this[6].Ptr;
  v4 = (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&this[8].Ptr) >> 32;
  FileTime1.dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime - (unsigned int)this[8].Ptr;
  FileTime1.dwHighDateTime = v4;
  if ( Ptr < 0 )
  {
LABEL_9:
    v6 = 0;
  }
  else
  {
    while ( 1 )
    {
      v5 = (void *)StringCchPrintfW((unsigned __int16 *)pszValue, 0x100u, L"ItemTime%d", Ptr);
      v6 = v5;
      if ( (int)v5 < 0 )
        break;
      if ( SHRegGetFILETIME(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
             pszValue,
             (unsigned __int16 *)&FileTime2,
             v9,
             (struct _FILETIME *)v10) >= 0 )
      {
        if ( CompareFileTime(&FileTime1, &FileTime2) >= 0 )
        {
          SHDeleteValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
            pszValue);
        }
        else
        {
          v7 = (void *)Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::Enqueue(v16, &FileTime2);
          v6 = v7;
          if ( (int)v7 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              121,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
              v7,
              (unsigned int)v9,
              v10,
              v11);
            goto LABEL_10;
          }
        }
      }
      if ( --Ptr < 0 )
        goto LABEL_9;
    }
    wil::details::in1diag3::Return_Hr(
      113,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp",
      v5,
      (unsigned int)v9,
      v10,
      v11);
  }
LABEL_10:
  v18 = 0;
  if ( v2 )
  {
    v15 = ReleaseSRWLockExclusive;
    v16 = v2;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v16);
  }
  v18 = -1;
  return v6;
}
