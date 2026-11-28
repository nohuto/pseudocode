/*
 * XREFs of ?GetChromeConfigurationForView@CompactOverlayPositioner@@UAGJPAUIApplicationView@@PAHPAPAUIApplicationViewTitlebarConfiguration@@@Z @ 0x101EB670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ @ 0x101E7C8A (--$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VApplica.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewTitlebarConfiguration@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101E86A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApp_ea_101E86A0.c)
 */

int __stdcall CompactOverlayPositioner::GetChromeConfigurationForView(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        int *a3,
        struct IApplicationViewTitlebarConfiguration **a4)
{
  ApplicationViewTitlebarConfiguration **v4; // eax
  struct IApplicationViewTitlebarConfiguration *v5; // esi
  int v6; // edi
  int v7; // edx
  volatile signed __int32 *v9; // [esp-4h] [ebp-28h]
  unsigned int v10; // [esp+0h] [ebp-24h]
  const char *v11; // [esp+4h] [ebp-20h]
  int v12; // [esp+8h] [ebp-1Ch]
  ApplicationViewTitlebarConfiguration *v13; // [esp+10h] [ebp-14h] BYREF
  ApplicationViewTitlebarConfiguration *v14; // [esp+14h] [ebp-10h] BYREF
  int v15; // [esp+20h] [ebp-4h]
  int retaddr; // [esp+28h] [ebp+4h]

  *a3 = 1;
  v4 = Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>(&v14);
  v15 = 0;
  v5 = *v4;
  v13 = *v4;
  *v4 = 0;
  LOBYTE(v15) = 2;
  if ( v14 )
  {
    v9 = (volatile signed __int32 *)v14;
    v14 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewTitlebarConfiguration,Microsoft::WRL::FtmBase>::Release(v9);
  }
  if ( v5 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, struct IApplicationViewTitlebarConfiguration *, int, int))(*(_DWORD *)v5 + 20))(
           *(_DWORD *)(*(_DWORD *)v5 + 20),
           v5,
           1,
           1);
    if ( v6 >= 0 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, struct IApplicationViewTitlebarConfiguration *, int))(*(_DWORD *)v5 + 52))(
             *(_DWORD *)(*(_DWORD *)v5 + 52),
             v5,
             63);
      if ( v6 >= 0 )
      {
        v6 = (*(int (__thiscall **)(_DWORD, struct IApplicationViewTitlebarConfiguration *, _DWORD))(*(_DWORD *)v5 + 12))(
               *(_DWORD *)(*(_DWORD *)v5 + 12),
               v5,
               0);
        if ( v6 >= 0 )
        {
          v6 = (*(int (__thiscall **)(_DWORD, struct IApplicationViewTitlebarConfiguration *, int, int))(*(_DWORD *)v5 + 28))(
                 *(_DWORD *)(*(_DWORD *)v5 + 28),
                 v5,
                 895,
                 4);
          if ( v6 >= 0 )
          {
            v6 = (*(int (__thiscall **)(_DWORD, struct IApplicationViewTitlebarConfiguration *, int, int))(*(_DWORD *)v5 + 60))(
                   *(_DWORD *)(*(_DWORD *)v5 + 60),
                   v5,
                   255,
                   1);
            if ( v6 >= 0 )
            {
              v6 = (*(int (__thiscall **)(_DWORD, struct IApplicationViewTitlebarConfiguration *, int))(*(_DWORD *)v5 + 44))(
                     *(_DWORD *)(*(_DWORD *)v5 + 44),
                     v5,
                     255);
              if ( v6 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v13);
                v6 = 0;
                *a4 = v5;
                goto LABEL_19;
              }
              v7 = 653;
            }
            else
            {
              v7 = 652;
            }
          }
          else
          {
            v7 = 651;
          }
        }
        else
        {
          v7 = 650;
        }
      }
      else
      {
        v7 = 649;
      }
    }
    else
    {
      v7 = 648;
    }
  }
  else
  {
    v6 = -2147024882;
    v7 = 647;
  }
  wil::details::in1diag3::Return_Hr(
    v7,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (void *)v6,
    v10,
    v11,
    v12);
LABEL_19:
  v15 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  return v6;
}
