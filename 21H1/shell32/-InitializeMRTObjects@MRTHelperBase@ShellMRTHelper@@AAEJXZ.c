/*
 * XREFs of ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AAEJXZ @ 0x69C779D7
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z @ 0x69C7835C (-Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x698F7D28 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69C77062 (-FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ScaleFactorToResourceScale@Common@ShellMRTHelper@@YG?AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x69C78E48 (-ScaleFactorToResourceScale@Common@ShellMRTHelper@@YG-AW4RESOURCE_SCALE@@W4DEVICE_SCALE_FACTOR@@.c)
 */

void *__thiscall ShellMRTHelper::MRTHelperBase::InitializeMRTObjects(ShellMRTHelper::MRTHelperBase *this)
{
  void *Instance; // eax
  int v4; // esi
  void *result; // eax
  void *v6; // eax
  int v7; // eax
  int v8; // esi
  int (__thiscall *v9)(_DWORD, int, GUID *, char *); // edi
  int v10; // ecx
  int (__thiscall *v11)(_DWORD, void *, GUID *, char *); // esi
  int *v12; // edx
  int v13; // esi
  __int64 v14; // rax
  _DWORD *v15; // edi
  int v16; // eax
  int v17; // eax
  const wchar_t *v18; // edx
  int v19; // eax
  int v20; // eax
  const wchar_t *v21; // edx
  void *v22; // [esp+0h] [ebp-34h]
  const char *v23; // [esp+4h] [ebp-30h]
  const char *v24; // [esp+8h] [ebp-2Ch]
  void *v25; // [esp+10h] [ebp-24h]
  PWSTR ppszPathOut; // [esp+18h] [ebp-1Ch] BYREF
  int v27; // [esp+1Ch] [ebp-18h]
  int v28; // [esp+20h] [ebp-14h]
  int v29; // [esp+30h] [ebp-4h]

  if ( *((_DWORD *)this + 1) )
    return 0;
  if ( !*((_BYTE *)this + 33) && !*((_BYTE *)this + 34) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      v22,
      (unsigned int)v23,
      v24);
    goto LABEL_44;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this);
  Instance = (void *)CoCreateInstance(
                       &_GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                       0,
                       1u,
                       &_GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                       (LPVOID *)this);
  v4 = (int)Instance;
  if ( (int)Instance < 0 )
  {
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
      Instance,
      (unsigned int)v22,
      v23,
      (int)v24);
    return (void *)v4;
  }
  if ( !*((_BYTE *)this + 33) )
  {
    ppszPathOut = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&ppszPathOut);
    v27 = -1;
    v28 = -1;
    v6 = (void *)PathAllocCombine(*((PCWSTR *)this + 12), L"resources.pri", 0, &ppszPathOut);
    v4 = (int)v6;
    if ( (int)v6 >= 0 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, _DWORD, PWSTR))(**(_DWORD **)this + 24))(
             *(_DWORD *)(**(_DWORD **)this + 24),
             *(_DWORD *)this,
             ppszPathOut);
      if ( v7 >= 0 )
      {
        v29 = 3;
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&ppszPathOut);
        v29 = -1;
LABEL_19:
        v8 = *(_DWORD *)this;
        v9 = *(int (__thiscall **)(_DWORD, int, GUID *, char *))(**(_DWORD **)this + 36);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 2);
        Instance = (void *)v9(v9, v8, &_GUID_e3c22b30_8502_4b2f_9133_559674587e51, (char *)this + 8);
        v4 = (int)Instance;
        if ( (int)Instance < 0 )
          goto LABEL_8;
        v10 = *((_DWORD *)this + 1);
        v25 = *(void **)this;
        v11 = *(int (__thiscall **)(_DWORD, void *, GUID *, char *))(**(_DWORD **)this + 28);
        if ( v10 )
        {
          *((_DWORD *)this + 1) = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
        }
        Instance = (void *)v11(v11, v25, &_GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, (char *)this + 4);
        v4 = (int)Instance;
        if ( (int)Instance < 0 )
          goto LABEL_8;
        if ( *((_WORD *)this + 15) )
        {
          v12 = (int *)*((_DWORD *)this + 2);
          v13 = *v12;
          if ( *((_BYTE *)this + 31) )
          {
            Instance = (void *)(*(int (__thiscall **)(_DWORD, int *, _DWORD))(v13 + 56))(
                                 *(_DWORD *)(v13 + 56),
                                 v12,
                                 *((unsigned __int16 *)this + 14));
            v4 = (int)Instance;
            if ( (int)Instance < 0 )
              goto LABEL_8;
          }
          else
          {
            v14 = ShellMRTHelper::Common::ScaleFactorToResourceScale(*((_DWORD *)this + 3));
            Instance = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(v13 + 60))(
                                 *(_DWORD *)(v13 + 60),
                                 HIDWORD(v14),
                                 v14);
            v4 = (int)Instance;
            if ( (int)Instance < 0 )
              goto LABEL_8;
          }
        }
        v15 = (_DWORD *)((char *)this + 8);
        if ( *((_BYTE *)this + 32) )
        {
          Instance = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)*v15 + 64))(
                               *(_DWORD *)(*(_DWORD *)*v15 + 64),
                               *v15,
                               *((_DWORD *)this + 4));
          v4 = (int)Instance;
          if ( (int)Instance < 0 )
            goto LABEL_8;
        }
        v16 = *((_DWORD *)this + 5);
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            if ( v17 != 1 )
              goto LABEL_44;
            v18 = L"light";
          }
          else
          {
            v18 = L"dark";
          }
          Instance = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, const WCHAR *, const wchar_t *))(*(_DWORD *)*v15 + 72))(
                               *(_DWORD *)(*(_DWORD *)*v15 + 72),
                               *v15,
                               L"Theme",
                               v18);
          v4 = (int)Instance;
          if ( (int)Instance < 0 )
            goto LABEL_8;
        }
        v19 = *((_DWORD *)this + 6);
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( !v20 )
          {
            v21 = L"unplated";
LABEL_41:
            Instance = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, const wchar_t *))(*(_DWORD *)*v15 + 68))(
                                 *(_DWORD *)(*(_DWORD *)*v15 + 68),
                                 *v15,
                                 v21);
            v4 = (int)Instance;
            if ( (int)Instance < 0 )
              goto LABEL_8;
            return 0;
          }
          if ( v20 == 1 )
          {
            v21 = L"lightunplated";
            goto LABEL_41;
          }
LABEL_44:
          wil::details::in1diag3::FailFast_Hr(
            (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
            (void *)0x8000FFFF,
            (unsigned int)v22,
            v23,
            (int)v24);
          JUMPOUT(0x69C77D00);
        }
        return 0;
      }
      v29 = 2;
      v4 = v7;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.h",
        v6,
        (unsigned int)v22,
        v23,
        (int)v24);
      v29 = 1;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&ppszPathOut);
    return (void *)v4;
  }
  result = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)this + 20))(
                     *(_DWORD *)(**(_DWORD **)this + 20),
                     *(_DWORD *)this,
                     *((_DWORD *)this + 9));
  if ( (int)result >= 0 )
    goto LABEL_19;
  return result;
}
