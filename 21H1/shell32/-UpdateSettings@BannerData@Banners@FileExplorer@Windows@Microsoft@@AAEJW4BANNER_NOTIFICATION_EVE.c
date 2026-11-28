/*
 * XREFs of ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x69D0B8A0
 * Callers:
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEI_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x69D0B7A9 (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEI_NW4BANNER_NO.c)
 * Callees:
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJXZ @ 0x69908B8E (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetBannerSettings@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGPAVBannerSettings@2345@XZ @ 0x69D07FEB (-GetBannerSettings@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGPAVBannerSettings@2.c)
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG_N1@Z @ 0x69D0B0D1 (-OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG1@Z @ 0x69D0B150 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG.c)
 */

/*
 * Hex-Rays decompilation failed for ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x69D0B8A0
 * Reason: Hex-Rays returned no pseudocode for 0x69D0B8A0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069D0B8A0: mov     edi, edi
 * 0000000069D0B8A2: push    ebp; char *
 * 0000000069D0B8A3: mov     ebp, esp
 * 0000000069D0B8A5: push    esi; unsigned int
 * 0000000069D0B8A6: mov     esi, ecx
 * 0000000069D0B8A8: cmp     byte ptr [esi+7Dh], 0
 * 0000000069D0B8AC: jnz     short loc_69D0B8B6
 * 0000000069D0B8AE: xor     eax, eax
 * 0000000069D0B8B0: inc     eax
 * 0000000069D0B8B1: jmp     loc_69D0B945
 * 0000000069D0B8B6: mov     eax, [ebp+arg_0]
 * 0000000069D0B8B9: test    eax, eax
 * 0000000069D0B8BB: jz      short loc_69D0B90E
 * 0000000069D0B8BD: cmp     eax, 2
 * 0000000069D0B8C0: jz      short loc_69D0B8EC
 * 0000000069D0B8C2: add     eax, 0FFFFFFFDh
 * 0000000069D0B8C5: cmp     eax, 2
 * 0000000069D0B8C8: ja      short loc_69D0B943
 * 0000000069D0B8CA: call    ?GetBannerSettings@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGPAVBannerSettings@2345@XZ; Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerSettings(void)
 * 0000000069D0B8CF: push    dword ptr [esi+50h]
 * 0000000069D0B8D2: push    1
 * 0000000069D0B8D4: push    ecx
 * 0000000069D0B8D5: push    dword ptr [esi+68h]
 * 0000000069D0B8D8: mov     ecx, eax
 * 0000000069D0B8DA: call    ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG_N1@Z; Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(Microsoft::Windows::FileExplorer::Banners::ScenarioType,ushort const *,bool,ushort const *)
 * 0000000069D0B8DF: mov     esi, eax
 * 0000000069D0B8E1: test    esi, esi
 * 0000000069D0B8E3: jns     short loc_69D0B943
 * 0000000069D0B8E5: mov     edx, 263h
 * 0000000069D0B8EA: jmp     short loc_69D0B931
 * 0000000069D0B8EC: call    ?GetBannerSettings@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SGPAVBannerSettings@2345@XZ; Microsoft::Windows::FileExplorer::Banners::BannerDataModel::GetBannerSettings(void)
 * 0000000069D0B8F1: push    dword ptr [esi+50h]
 * 0000000069D0B8F4: push    0
 * 0000000069D0B8F6: push    ecx
 * 0000000069D0B8F7: push    dword ptr [esi+68h]
 * 0000000069D0B8FA: mov     ecx, eax; this
 * 0000000069D0B8FC: call    ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG_N1@Z; Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(Microsoft::Windows::FileExplorer::Banners::ScenarioType,ushort const *,bool,ushort const *)
 * 0000000069D0B901: mov     esi, eax
 * 0000000069D0B903: test    esi, esi
 * 0000000069D0B905: jns     short loc_69D0B943
 * 0000000069D0B907: mov     edx, 266h
 * 0000000069D0B90C: jmp     short loc_69D0B931
 * 0000000069D0B90E: call    ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJXZ; Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(void)
 * 0000000069D0B913: push    dword ptr [esi+50h]
 * 0000000069D0B916: mov     ecx, offset ?s_bannerSettings@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@0VBannerSettings@2345@A; Microsoft::Windows::FileExplorer::Banners::BannerSettings Microsoft::Windows::FileExplorer::Banners::BannerDataModel::s_bannerSettings
 * 0000000069D0B91B: push    dword ptr [esi+14h]
 * 0000000069D0B91E: push    dword ptr [esi+68h]
 * 0000000069D0B921: call    ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QAEJW4ScenarioType@2345@PBG1@Z; Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerShow(Microsoft::Windows::FileExplorer::Banners::ScenarioType,ushort const *,ushort const *)
 * 0000000069D0B926: mov     esi, eax
 * 0000000069D0B928: test    esi, esi
 * 0000000069D0B92A: jns     short loc_69D0B943
 * 0000000069D0B92C: mov     edx, 25Eh
 * 0000000069D0B931: mov     ecx, [ebp+4]
 * 0000000069D0B934: push    esi; void *
 * 0000000069D0B935: push    offset aShellShell32Ba_3; "shell\\shell32\\banners\\datamodel.cpp"
 * 0000000069D0B93A: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069D0B93F: mov     eax, esi
 * 0000000069D0B941: jmp     short loc_69D0B945
 * 0000000069D0B943: xor     eax, eax
 * 0000000069D0B945: pop     esi
 * 0000000069D0B946: pop     ebp
 * 0000000069D0B947: retn    4
 */
