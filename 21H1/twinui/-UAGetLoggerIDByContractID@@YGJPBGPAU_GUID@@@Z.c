/*
 * XREFs of ?UAGetLoggerIDByContractID@@YGJPBGPAU_GUID@@@Z @ 0x103DC5A4
 * Callers:
 *     ?IsStale@CExtensionList@@UAGJW4ExtensionListStalenessFlags@@PAH@Z @ 0x103DBF60 (-IsStale@CExtensionList@@UAGJW4ExtensionListStalenessFlags@@PAH@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AAEJPAN@Z @ 0x103DCB05 (-_GetMFURank@CExtensionListItem@@AAEJPAN@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AAEJXZ @ 0x103DD9B3 (-_RecordUsageDataLastWriteTime@CExtensionList@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall UAGetLoggerIDByContractID(const unsigned __int16 *a1, int a2)
{
  int v3; // edi
  const struct UserAssistImpl::CONTRACT_UAIID *const *v4; // esi
  int v5; // eax
  _DWORD *v6; // esi

  *(GUID *)a2 = GUID_NULL;
  v3 = -2147023728;
  v4 = &UserAssistImpl::c_rgContractUAIID;
  while ( 1 )
  {
    v5 = wcscmp(*(const unsigned __int16 **)v4, a1);
    if ( v5 )
      v5 = v5 < 0 ? -1 : 1;
    if ( !v5 )
      break;
    v4 += 2;
    if ( v4 == (const struct UserAssistImpl::CONTRACT_UAIID *const *)&unk_10437044 )
      return v3;
  }
  v6 = (_DWORD *)*((_DWORD *)v4 + 1);
  *(_DWORD *)a2 = *v6++;
  *(_DWORD *)(a2 + 4) = *v6++;
  *(_DWORD *)(a2 + 8) = *v6;
  *(_DWORD *)(a2 + 12) = v6[1];
  return 0;
}
