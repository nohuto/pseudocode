/*
 * XREFs of ?GetSessionDetails@AppList@GamingAudio@@QAEJABV?$ComPtr@V?$AgileVector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@$0A@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@ABV?$ComPtr@V?$AgileVector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@@45@0000@Z @ 0x102791CD
 * Callers:
 *     ?GetAudioActiveSessionDetails@GamingOverlayExperienceManager@@UAGJPAPAU?$IVectorView@H@Collections@Foundation@Windows@@PAPAU?$IVectorView@PAUHSTRING__@@@345@0000@Z @ 0x1026DD50 (-GetAudioActiveSessionDetails@GamingOverlayExperienceManager@@UAGJPAPAU-$IVectorView@H@Collectio.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?InsertAtInternal@?$Vector@HU?$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@H@2345@U?$VectorOptions@H$0A@$00$0A@@2345@@Internal@Collections@Foundation@Windows@@AAEJIH_N@Z @ 0x10270C69 (-InsertAtInternal@-$Vector@HU-$DefaultEqualityPredicate@H@Internal@Collections@Foundation@Window.c)
 *     ?InsertAtInternal@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AAEJIPAUHSTRING__@@_N@Z @ 0x10270F0B (-InsertAtInternal@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Col.c)
 */

int __thiscall GamingAudio::AppList::GetSessionDetails(
        int this,
        RTL_SRWLOCK **a2,
        RTL_SRWLOCK **a3,
        RTL_SRWLOCK **a4,
        RTL_SRWLOCK **a5,
        RTL_SRWLOCK **a6,
        RTL_SRWLOCK **a7)
{
  int v8; // ebx
  int v9; // edx
  int v10; // eax
  int v11; // esi
  int v12; // edi
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v17; // edx
  unsigned int v19; // [esp+0h] [ebp-28h]
  const char *v20; // [esp+4h] [ebp-24h]
  int v21; // [esp+8h] [ebp-20h]
  void (__stdcall *v22)(LPCRITICAL_SECTION); // [esp+14h] [ebp-14h] BYREF
  _DWORD v23[3]; // [esp+18h] [ebp-10h] BYREF
  int v24; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v8 = this + 56;
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 56));
  v24 = 0;
  v10 = *(_DWORD *)(this + 88);
  v11 = *(_DWORD *)(this + 84);
  v23[0] = v10;
  while ( v11 != v10 )
  {
    if ( !*(_DWORD *)v11 )
    {
      v12 = -2147467261;
      v17 = 546;
      goto LABEL_18;
    }
    v12 = Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::InsertAtInternal(
            *a2,
            v9,
            0,
            *(void **)(*(_DWORD *)v11 + 28),
            1);
    if ( v12 < 0 )
    {
      v17 = 548;
      goto LABEL_18;
    }
    v12 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
            *a3,
            0,
            *(_DWORD *)(*(_DWORD *)v11 + 32),
            1);
    if ( v12 < 0 )
    {
      v17 = 549;
      goto LABEL_18;
    }
    v12 = Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::InsertAtInternal(
            *a4,
            v13,
            0,
            (void *)(int)(*(float *)(*(_DWORD *)v11 + 36) * 100.0 + 0.5),
            1);
    if ( v12 < 0 )
    {
      v17 = 550;
      goto LABEL_18;
    }
    v12 = Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::InsertAtInternal(
            *a5,
            v14,
            0,
            *(void **)(*(_DWORD *)v11 + 40),
            1);
    if ( v12 < 0 )
    {
      v17 = 551;
      goto LABEL_18;
    }
    v12 = Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::InsertAtInternal(
            *a6,
            v15,
            0,
            *(void **)(*(_DWORD *)v11 + 44),
            1);
    if ( v12 < 0 )
    {
      v17 = 552;
      goto LABEL_18;
    }
    v12 = Windows::Foundation::Collections::Internal::Vector<int,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<int>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<int>,Windows::Foundation::Collections::Internal::VectorOptions<int,0,1,0>>::InsertAtInternal(
            *a7,
            v16,
            0,
            *(void **)(*(_DWORD *)v11 + 48),
            1);
    if ( v12 < 0 )
    {
      v17 = 553;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        v17,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
        (void *)v12,
        v19,
        v20,
        v21);
      goto LABEL_20;
    }
    v10 = v23[0];
    v11 += 4;
  }
  v12 = 0;
LABEL_20:
  v24 = -1;
  if ( v8 )
  {
    v22 = LeaveCriticalSection;
    v23[0] = v8;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v22, v23);
  }
  return v12;
}
