/*
 * XREFs of ??R_lambda_8392d0ca09759d9059333858c172bbfa_@@QBEJAA_N@Z @ 0x101347AA
 * Callers:
 *     ?IsShellLauncherEnabledForCurrentUser@@YG_NXZ @ 0x100F7652 (-IsShellLauncherEnabledForCurrentUser@@YG_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall _lambda_8392d0ca09759d9059333858c172bbfa_::operator()(_BYTE *a1)
{
  int v1; // edi
  int v2; // ecx
  void *v3; // eax
  _DWORD **v4; // edi
  void *v5; // eax
  void *v6; // eax
  _DWORD **v7; // eax
  unsigned int v9; // [esp+2Ah] [ebp-40h]
  const char *v10; // [esp+2Eh] [ebp-3Ch]
  int v11; // [esp+32h] [ebp-38h]
  char v12; // [esp+3Ch] [ebp-2Eh] BYREF
  char v13; // [esp+3Dh] [ebp-2Dh] BYREF
  _DWORD **v14; // [esp+3Eh] [ebp-2Ch] BYREF
  _DWORD **v15; // [esp+42h] [ebp-28h] BYREF
  int v16; // [esp+46h] [ebp-24h] BYREF
  _DWORD **v17; // [esp+4Ah] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+4Eh] [ebp-1Ch] BYREF
  int v19; // [esp+62h] [ebp-8h]
  int retaddr; // [esp+6Eh] [ebp+4h]

  v14 = 0;
  v19 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.Shell.ShellLauncher.ShellLauncherManager",
    0x3Au,
    0x39u);
  v1 = RoActivateInstance(v19, &v17);
  if ( v1 >= 0 )
  {
    v2 = 0;
    while ( *(&_GUID_aefd68fb_80b4_4031_ba93_14b27c7fdab2.Data1 + v2) == *(&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
                                                                         + v2) )
    {
      if ( ++v2 == 4 )
      {
        v14 = v17;
        goto LABEL_7;
      }
    }
    v1 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD ***))**v17)(
           **v17,
           v17,
           &_GUID_aefd68fb_80b4_4031_ba93_14b27c7fdab2,
           &v14);
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v17)[2])((*v17)[2], v17);
LABEL_7:
    if ( v1 >= 0 )
    {
      v12 = 0;
      v3 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, char *))(*v14)[7])((*v14)[7], v14, &v12);
      v1 = (int)v3;
      if ( (int)v3 >= 0 )
      {
        if ( v12 )
        {
          v15 = 0;
          v4 = v14;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
          v5 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, _DWORD, _DWORD ***))(*v4)[6])((*v4)[6], v4, 0, &v15);
          v1 = (int)v5;
          if ( (int)v5 >= 0 )
          {
            if ( v15 )
            {
              v16 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
              ((void (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v15)(
                **v15,
                v15,
                &_GUID_6ac643cc_a2fb_4acd_af83_309fba378992,
                &v16);
              if ( v16 )
              {
                v6 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v16 + 24))(
                               *(_DWORD *)(*(_DWORD *)v16 + 24),
                               v16,
                               &v13);
                v1 = (int)v6;
                if ( (int)v6 >= 0 )
                {
                  if ( !v13 )
                    *a1 = 1;
                  v1 = 0;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    31,
                    retaddr,
                    (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\devicelockdownhelpers.h",
                    v6,
                    v9,
                    v10,
                    v11);
                }
              }
              else
              {
                v1 = -2147024882;
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
            }
            else
            {
              v1 = -2147024882;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              25,
              retaddr,
              (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\devicelockdownhelpers.h",
              v5,
              v9,
              v10,
              v11);
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
        }
        else
        {
          *a1 = 0;
          v1 = 0;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          18,
          retaddr,
          (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\devicelockdownhelpers.h",
          v3,
          v9,
          v10,
          v11);
      }
    }
  }
  v7 = v14;
  if ( v14 )
  {
    v14 = 0;
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v7)[2])((*v7)[2], v7);
  }
  return v1;
}
