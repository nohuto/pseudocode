/*
 * XREFs of ?CSolidColorThumbnail_CreateInstance@@YGJKABUtagSIZE@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@ABU_GUID@@PAPAX@Z @ 0x100E341E
 * Callers:
 *     ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@KUtagSIZE@@ABU_GUID@@PAPAX@Z @ 0x100E33B0 (-CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UAGJPAUIDCompThumbnail@@KUtagSIZE@@ABU_GUID@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E1E20 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100E1E20.c)
 *     ?InternalRelease@?$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@IAEKXZ @ 0x100E2FCA (-InternalRelease@-$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCSolidColorThumbnail@@V1@AAKABUtagSIZE@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YGJPAPAVCSolidColorThumbnail@@AAKABUtagSIZE@@AAPAUIDCompThumbnailParent@@AAPAUISwitchThumbnailDeviceManager@@AAPAUISwitchThumbnailFactory@@@Z @ 0x100E3497 (--$MakeAndInitialize@VCSolidColorThumbnail@@V1@AAKABUtagSIZE@@AAPAUIDCompThumbnailParent@@AAPAUI.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __userpurge CSolidColorThumbnail_CreateInstance@<eax>(
        struct tagSIZE *a1@<edx>,
        char a2,
        const struct tagSIZE *a3,
        struct IDCompThumbnailParent *a4,
        struct ISwitchThumbnailDeviceManager *a5,
        GUID *a6,
        const struct _GUID *a7,
        void **a8)
{
  GUID *v9; // edi
  int v10; // esi
  int Interface; // eax
  CDCompAbstractThumbnail *v13[3]; // [esp+14h] [ebp-10h] BYREF
  int v14; // [esp+20h] [ebp-4h]

  v9 = a6;
  v13[0] = 0;
  a6->Data1 = 0;
  v14 = 0;
  Microsoft::WRL::ComPtr<CSolidColorThumbnail>::InternalRelease(v13);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CSolidColorThumbnail,CSolidColorThumbnail,unsigned long &,tagSIZE const &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
          a1,
          &a2,
          &a3,
          &a4);
  if ( v10 >= 0 )
  {
    if ( **(int (__userpurge ***)@<eax>(const GUID *@<edi>, int, _DWORD *, int *))v13[0] == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::QueryInterface(
                    v9,
                    (int)v13[0],
                    a5,
                    (int *)v9);
    else
      Interface = (**(int (__thiscall ***)(_DWORD, CDCompAbstractThumbnail *, struct ISwitchThumbnailDeviceManager *, GUID *))v13[0])(
                    **(_DWORD **)v13[0],
                    v13[0],
                    a5,
                    v9);
    v10 = Interface;
  }
  v14 = -1;
  Microsoft::WRL::ComPtr<CSolidColorThumbnail>::InternalRelease(v13);
  return v10;
}
