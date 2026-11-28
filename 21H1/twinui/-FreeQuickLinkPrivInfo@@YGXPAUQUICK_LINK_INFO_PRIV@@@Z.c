/*
 * XREFs of ?FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C2D9
 * Callers:
 *     ?RemoveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000@Z @ 0x10369570 (-RemoveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000@Z.c)
 *     ?SaveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000KPAUIQuickLink@ShareTarget@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103697B0 (-SaveQuickLink@CDataTransferBrokerCallbacks@@UAGJPBG000KPAUIQuickLink@ShareTarget@DataTransfer@A.c)
 *     ?Add@CQuickLinkList@@IAEJPAVCQuickLinkInfoPriv@@@Z @ 0x1036BD09 (-Add@CQuickLinkList@@IAEJPAVCQuickLinkInfoPriv@@@Z.c)
 *     ?CompareItems@CMruDataCompare@@UAGJPBEH0H@Z @ 0x1036BDC0 (-CompareItems@CMruDataCompare@@UAGJPBEH0H@Z.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QAEJPAUICondition@@@Z @ 0x1036C747 (-QueryTargets@CQuickSharingTargetList@@QAEJPAUICondition@@@Z.c)
 *     ?UpdateTarget@CQuickSharingTargetList@@QAEJPAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PAW4ShareSqmQuickLinkInfo@@@Z @ 0x1036CDBB (-UpdateTarget@CQuickSharingTargetList@@QAEJPAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PAW4ShareSqmQ.c)
 *     ?_ClearList@CQuickLinkList@@IAEXXZ @ 0x1036D082 (-_ClearList@CQuickLinkList@@IAEXXZ.c)
 *     ?_EnumShortcuts@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037F275 (-_EnumShortcuts@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 * Callees:
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?FreeStringArray@@YGXKPAPAG@Z @ 0x1036C349 (-FreeStringArray@@YGXKPAPAG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?FreeQuickLinkPrivInfo@@YGXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1036C2D9
 * Reason: Hex-Rays returned no pseudocode for 0x1036C2D9
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001036C2D9: mov     edi, edi
 * 000000001036C2DB: push    esi; unsigned int
 * 000000001036C2DC: mov     esi, ecx
 * 000000001036C2DE: push    dword ptr [esi]; pv
 * 000000001036C2E0: call    ds:__imp__CoTaskMemFree@4; CoTaskMemFree(x)
 * 000000001036C2E6: push    dword ptr [esi+4]; pv
 * 000000001036C2E9: call    ds:__imp__CoTaskMemFree@4; CoTaskMemFree(x)
 * 000000001036C2EF: push    dword ptr [esi+8]; pv
 * 000000001036C2F2: call    ds:__imp__CoTaskMemFree@4; CoTaskMemFree(x)
 * 000000001036C2F8: push    dword ptr [esi+0Ch]; pv
 * 000000001036C2FB: call    ds:__imp__CoTaskMemFree@4; CoTaskMemFree(x)
 * 000000001036C301: push    dword ptr [esi+10h]; pv
 * 000000001036C304: call    ds:__imp__CoTaskMemFree@4; CoTaskMemFree(x)
 * 000000001036C30A: push    dword ptr [esi+14h]; pv
 * 000000001036C30D: call    ds:__imp__CoTaskMemFree@4; CoTaskMemFree(x)
 * 000000001036C313: push    dword ptr [esi+18h]; pv
 * 000000001036C316: call    ds:__imp__CoTaskMemFree@4; CoTaskMemFree(x)
 * 000000001036C31C: mov     edx, [esi+24h]
 * 000000001036C31F: mov     ecx, [esi+1Ch]
 * 000000001036C322: call    ?FreeStringArray@@YGXKPAPAG@Z; FreeStringArray(ulong,ushort * *)
 * 000000001036C327: mov     edx, [esi+28h]
 * 000000001036C32A: mov     ecx, [esi+20h]
 * 000000001036C32D: and     dword ptr [esi+1Ch], 0
 * 000000001036C331: and     dword ptr [esi+24h], 0
 * 000000001036C335: call    ?FreeStringArray@@YGXKPAPAG@Z; FreeStringArray(ulong,ushort * *)
 * 000000001036C33A: push    30h ; '0'; Size
 * 000000001036C33C: push    0; Val
 * 000000001036C33E: push    esi; void *
 * 000000001036C33F: call    _memset
 * 000000001036C344: add     esp, 0Ch
 * 000000001036C347: pop     esi
 * 000000001036C348: retn
 */
