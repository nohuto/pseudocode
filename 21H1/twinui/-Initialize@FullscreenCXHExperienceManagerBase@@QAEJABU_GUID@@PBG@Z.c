/*
 * XREFs of ?Initialize@FullscreenCXHExperienceManagerBase@@QAEJABU_GUID@@PBG@Z @ 0x100FF15B
 * Callers:
 *     ?RuntimeClassInitialize@CredentialResetExperienceManager@@QAEJXZ @ 0x1011373C (-RuntimeClassInitialize@CredentialResetExperienceManager@@QAEJXZ.c)
 *     ?RuntimeClassInitialize@OOBEExperienceManager@@QAEJXZ @ 0x101137B9 (-RuntimeClassInitialize@OOBEExperienceManager@@QAEJXZ.c)
 * Callees:
 *     ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x100A952B (--$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEXXZ @ 0x100FF1FB (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEX.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall FullscreenCXHExperienceManagerBase::Initialize(
        FullscreenCXHExperienceManagerBase *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3)
{
  HANDLE EventW; // edi
  void *v5; // eax
  void *v6; // esi
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-30h]
  const char *v10; // [esp+4h] [ebp-2Ch]
  int v11; // [esp+8h] [ebp-28h]
  int v12; // [esp+Ch] [ebp-24h] BYREF
  int v13; // [esp+10h] [ebp-20h]
  _DWORD v14[6]; // [esp+14h] [ebp-1Ch] BYREF
  int retaddr; // [esp+34h] [ebp+4h]

  v13 = (int)a2;
  v12 = (int)a3;
  EventW = CreateEventW(0, 1, 0, 0);
  if ( EventW != *((HANDLE *)this + 35) )
  {
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((char *)this + 136);
    *((_DWORD *)this + 35) = EventW;
  }
  v5 = (void *)Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
                 (HSTRING *)this + 36,
                 (const WCHAR **)&v12,
                 v13);
  v6 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      19,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      v5,
      v9,
      v10,
      v11);
  }
  else
  {
    v14[0] = *(_DWORD *)v13;
    v14[1] = *(_DWORD *)(v13 + 4);
    v14[2] = *(_DWORD *)(v13 + 8);
    v14[3] = *(_DWORD *)(v13 + 12);
    v14[4] = 0;
    v14[5] = 0;
    v7 = (void *)CImmersiveShellComponent::RegisterServiceInformation(
                   (FullscreenCXHExperienceManagerBase *)((char *)this + 20),
                   (const struct CImmersiveShellComponent::ISC_SERVICE *)v14,
                   1u);
    v6 = v7;
    if ( (int)v7 >= 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      20,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      v7,
      v9,
      v10,
      v11);
  }
  return v6;
}
