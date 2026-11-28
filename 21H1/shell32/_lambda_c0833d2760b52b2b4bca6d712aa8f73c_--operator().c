/*
 * XREFs of _lambda_c0833d2760b52b2b4bca6d712aa8f73c_::operator() @ 0x699A64C3
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c0833d2760b52b2b4bca6d712aa8f73c___::Run @ 0x699A6DB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c0833d2760b52b2b4bca6d712aa8f73c___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x69D0B54E (-SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJW4BANNER_NOTIFICATI.c)
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEI_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x69D0B7A9 (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEI_NW4BANNER_NO.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_c0833d2760b52b2b4bca6d712aa8f73c_::operator() @ 0x699A64C3
 * Reason: Hex-Rays returned no pseudocode for 0x699A64C3
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000699A64C3: mov     edi, edi
 * 00000000699A64C5: push    ebp; char *
 * 00000000699A64C6: mov     ebp, esp
 * 00000000699A64C8: push    esi; unsigned int
 * 00000000699A64C9: mov     esi, ecx
 * 00000000699A64CB: push    dword ptr [esi+4]
 * 00000000699A64CE: mov     ecx, [esi]
 * 00000000699A64D0: call    ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEJW4BANNER_NOTIFICATION_EVENT@@@Z; Microsoft::Windows::FileExplorer::Banners::BannerData::SendNotificationTask(BANNER_NOTIFICATION_EVENT)
 * 00000000699A64D5: test    eax, eax
 * 00000000699A64D7: jns     short loc_699A64EC
 * 00000000699A64D9: mov     ecx, [ebp+4]
 * 00000000699A64DC: mov     edx, 20Ah
 * 00000000699A64E1: push    eax; void *
 * 00000000699A64E2: push    offset aShellShell32Ba_3; "shell\\shell32\\banners\\datamodel.cpp"
 * 00000000699A64E7: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 00000000699A64EC: push    dword ptr [esi+4]
 * 00000000699A64EF: mov     ecx, [esi]
 * 00000000699A64F1: push    0
 * 00000000699A64F3: call    ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEI_NW4BANNER_NOTIFICATION_EVENT@@@Z; Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(bool,BANNER_NOTIFICATION_EVENT)
 * 00000000699A64F8: test    eax, eax
 * 00000000699A64FA: jnz     short loc_699A6505
 * 00000000699A64FC: mov     ecx, [esi]; this
 * 00000000699A64FE: pop     esi
 * 00000000699A64FF: pop     ebp
 * 00000000699A6500: jmp     ?CleanupOnInactive@BannerData@Banners@FileExplorer@Windows@Microsoft@@AAEXXZ; Microsoft::Windows::FileExplorer::Banners::BannerData::CleanupOnInactive(void)
 * 00000000699A6505: pop     esi
 * 00000000699A6506: pop     ebp
 * 00000000699A6507: retn
 */
