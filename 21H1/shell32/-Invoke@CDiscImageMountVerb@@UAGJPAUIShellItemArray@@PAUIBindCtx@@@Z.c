/*
 * XREFs of ?Invoke@CDiscImageMountVerb@@UAGJPAUIShellItemArray@@PAUIBindCtx@@@Z @ 0x69B949C0
 * Callers:
 *     ?Execute@CDiscImageMountVerb@@UAGJXZ @ 0x69B942F0 (-Execute@CDiscImageMountVerb@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698FE78B (-IUnknown_GetParentWindow@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PAUIShellItemArray@@@Z @ 0x69A3E53E (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YGXPAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4.c)
 *     ?SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z @ 0x69A76E22 (-SafeReleaseMarshalInterface@@YGXPAPAUIStream@@@Z.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YGJPAUIShellItemArray@@PAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PAPAU1@@Z @ 0x69A9B367 (-SHCopyItemArrayConvertLinksToTargets@@YGJPAUIShellItemArray@@PAUIUnknown@@_NW4ARRAY_LINK_RESOLU.c)
 */

int __thiscall CDiscImageMountVerb::Invoke(
        void *ecx0,
        IUnknown **this,
        struct IShellItemArray *a3,
        struct IBindCtx *a4)
{
  int v4; // ecx
  IStream **v5; // esi
  unsigned int v7; // [esp+0h] [ebp-38h]
  void **v8; // [esp+4h] [ebp-34h]
  LPSTREAM *ppStm; // [esp+10h] [ebp-28h] BYREF
  LPUNKNOWN pUnk; // [esp+14h] [ebp-24h] BYREF
  _BYTE v11[28]; // [esp+18h] [ebp-20h] BYREF
  int v12; // [esp+34h] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Shell32_DiscImage_MountVerb_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  pUnk = 0;
  v12 = 0;
  if ( SHCopyItemArrayConvertLinksToTargets(a3, (int)ecx0, 3, &pUnk) >= 0 )
  {
    Fire_ExplorerTelemetryFromSiteWithShellItemArray(*(this - 17), 15488, v4, pUnk);
    if ( CTLocalAllocPolicy::Alloc(64, (void *)8, &ppStm, v7, v8) >= 0 )
    {
      v5 = ppStm;
      IUnknown_GetParentWindow(*(this - 17), (HWND *)ppStm + 1);
      if ( CoMarshalInterThreadInterfaceInStream(&_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, pUnk, v5) >= 0 )
      {
        if ( SHCreateThread(MountThreadProc, v5, 0xCu, 0) )
          v5 = 0;
        else
          SafeReleaseMarshalInterface(v5);
      }
      LocalFree(v5);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&pUnk);
  return 0;
}
