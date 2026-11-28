/*
 * XREFs of ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x18012BCC0
 * Callers:
 *     ?Execute@CDiscImageMountVerb@@UEAAJXZ @ 0x1803BEDC0 (-Execute@CDiscImageMountVerb@@UEAAJXZ.c)
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803BF6F0 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B46BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1801FFAF0 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x180208BA0 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x180251A5C (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x180281EB8 (-SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESO.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDiscImageMountVerb::InvokeCommand(
        CDiscImageMountVerb *this,
        struct IShellItemArray *a2,
        __int64 a3)
{
  int v5; // edi
  __int64 v6; // r8
  void *v7; // rcx
  LPSTREAM *v8; // rbx
  LPUNKNOWN pUnk; // [rsp+30h] [rbp-28h] BYREF
  LPSTREAM *ppStm[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_DiscImage_MountVerb_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppStm);
  pUnk = 0LL;
  v5 = SHCopyItemArrayConvertLinksToTargets(a2, *((_QWORD *)this + 1), a3, 3LL, &pUnk);
  if ( v5 >= 0 )
  {
    Fire_ExplorerTelemetryFromSiteWithShellItemArray(*((_QWORD *)this + 1), 15488LL, v6, pUnk);
    v5 = CTLocalAllocPolicy::Alloc(v7, 64, 0x10uLL, (void **)ppStm);
    if ( v5 >= 0 )
    {
      v8 = ppStm[0];
      IUnknown_GetParentWindow(*((struct IUnknown **)this + 1), (HWND *)ppStm[0] + 1);
      v5 = CoMarshalInterThreadInterfaceInStream(&GUID_b63ea76d_1f85_456f_a19c_48159efa858b, pUnk, v8);
      if ( v5 >= 0 )
      {
        if ( SHCreateThread(MountThreadProc, v8, 0xCu, 0LL) )
          v8 = 0LL;
        else
          SafeReleaseMarshalInterface(v8);
      }
      LocalFree(v8);
    }
  }
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1133LL,
      (__int64)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)v5);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&pUnk);
  return 0LL;
}
