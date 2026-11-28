/*
 * XREFs of ?_ShowAudioFlyoutController@InputGlobalToolHandler@@AAEJI_N@Z @ 0x102A93AE
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall InputGlobalToolHandler::_ShowAudioFlyoutController(
        InputGlobalToolHandler *this,
        unsigned int a2,
        bool a3)
{
  LONG HighPart; // edx
  void *v5; // eax
  void *v6; // edi
  LPVOID v7; // edi
  void *v8; // eax
  int v9; // eax
  int v11; // ecx
  unsigned int v12; // [esp+0h] [ebp-30h]
  const char *v13; // [esp+4h] [ebp-2Ch]
  int v14; // [esp+8h] [ebp-28h]
  LARGE_INTEGER SystemTime; // [esp+10h] [ebp-20h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-14h] BYREF
  int v17[3]; // [esp+20h] [ebp-10h] BYREF
  int v18; // [esp+2Ch] [ebp-4h]
  int retaddr; // [esp+34h] [ebp+4h]

  NtQuerySystemTime(&SystemTime);
  HighPart = SystemTime.HighPart;
  if ( !*((_QWORD *)this + 9) || SystemTime.QuadPart - *((_QWORD *)this + 9) > 10000000 || a3 )
  {
    *((_DWORD *)this + 18) = SystemTime.LowPart;
    *((_DWORD *)this + 19) = HighPart;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      125,
      "_ShowAudioFlyoutController: appCommand=%d",
      a2);
    ppv = 0;
    v18 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    v5 = (void *)CoCreateInstance(
                   &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                   0,
                   0x404u,
                   &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                   &ppv);
    v6 = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        385,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v5,
        v12,
        v13,
        v14);
LABEL_9:
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
      return v6;
    }
    v17[0] = 0;
    LOBYTE(v18) = 1;
    v7 = ppv;
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(v17);
    v8 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v7 + 12))(
                   *(_DWORD *)(*(_DWORD *)v7 + 12),
                   v7,
                   &_GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
                   &_GUID_41f9d2fb_7834_4ab6_8b1b_73e74064b465,
                   v17);
    v6 = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        388,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v8,
        v12,
        v13,
        v14);
      LOBYTE(v18) = 0;
      v9 = v17[0];
      if ( v17[0] )
      {
        v17[0] = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
      goto LABEL_9;
    }
    (*(void (__thiscall **)(_DWORD, int, _DWORD, unsigned int))(*(_DWORD *)v17[0] + 12))(
      *(_DWORD *)(*(_DWORD *)v17[0] + 12),
      v17[0],
      0,
      a2);
    LOBYTE(v18) = 0;
    v11 = v17[0];
    if ( v17[0] )
    {
      v17[0] = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  }
  return 0;
}
