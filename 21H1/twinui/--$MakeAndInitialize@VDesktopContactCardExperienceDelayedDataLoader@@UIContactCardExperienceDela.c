/*
 * XREFs of ??$MakeAndInitialize@VDesktopContactCardExperienceDelayedDataLoader@@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AAU_GUID@@@Details@WRL@Microsoft@@YGJPAPAUIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@AAU_GUID@@@Z @ 0x1021768A
 * Callers:
 *     ?ShowContactCard@DesktopContactCardExperience@@UAGJ_KPAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PAUIContactCardOptions@345@MEPAPAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x10217D40 (-ShowContactCard@DesktopContactCardExperience@@UAGJ_KPAUIContact@Contacts@ApplicationModel@Windo.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x102173BE (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactCardExpe.c)
 *     ??0DesktopContactCardExperienceDelayedDataLoader@@QAE@XZ @ 0x102177E8 (--0DesktopContactCardExperienceDelayedDataLoader@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventArgs@Chaining@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10217AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIChainLinkEventAr.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopContactCardExperienceDelayedDataLoader,Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,_GUID &>(
        _DWORD *a1,
        int *a2)
{
  DesktopContactCardExperienceDelayedDataLoader *v3; // eax
  int v4; // esi
  DesktopContactCardExperienceDelayedDataLoader *v5; // ebx
  int *v6; // esi
  int v9; // [esp+14h] [ebp-14h]
  int v10; // [esp+18h] [ebp-10h]
  int v11; // [esp+1Ch] [ebp-Ch]
  int v12; // [esp+20h] [ebp-8h]

  *a1 = 0;
  v3 = (DesktopContactCardExperienceDelayedDataLoader *)operator new(0x30u);
  if ( !v3 )
    return -2147024882;
  v5 = DesktopContactCardExperienceDelayedDataLoader::DesktopContactCardExperienceDelayedDataLoader(v3);
  v9 = *a2;
  v6 = a2 + 1;
  v10 = *v6++;
  v11 = *v6;
  v12 = v6[1];
  *((_DWORD *)v5 + 8) = v9;
  *((_DWORD *)v5 + 9) = v10;
  *((_DWORD *)v5 + 10) = v11;
  *((_DWORD *)v5 + 11) = v12;
  v4 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,Microsoft::WRL::FtmBase>>(
         (int)v5,
         &_GUID_009d8be9_09f1_472b_a1fc_da1f65dba0b4,
         a1);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::Chaining::IChainLinkEventArgs,Microsoft::WRL::FtmBase>::Release(v5);
  return v4;
}
