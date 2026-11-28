/*
 * XREFs of ?_QueueUpExtractionWorkItem@CPreviewTitleAreaInner@@AEAAJPEAUIShellItemArray@@KK@Z @ 0x180431B08
 * Callers:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x18002C828 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031B08 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800D50DC (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ??0CFrameWorkItem@@QEAA@XZ @ 0x1800D98D0 (--0CFrameWorkItem@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@@Z @ 0x1804307F4 (-SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache.c)
 *     ?_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z @ 0x18043133C (-_EnsureNullSelectCache@CPreviewTitleAreaInner@@AEAA_NPEAUIFrameTaskManager@@@Z.c)
 *     ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x1804318C0 (-_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPreviewTitleAreaInner::_QueueUpExtractionWorkItem(
        CPreviewTitleAreaInner *this,
        IUnknown *a2,
        unsigned int a3,
        unsigned int a4)
{
  struct IFrameTaskManager *v8; // rdx
  int ServiceObject; // edi
  CFrameWorkItem *v10; // rax
  CFrameWorkItem *v11; // rbx
  struct _GUID pv; // [rsp+40h] [rbp-48h] BYREF

  ServiceObject = IUnknown_QueryServiceObject(
                    *((struct IUnknown **)this + 27),
                    &IID_IFrameManager,
                    &OID_FrameTaskManager,
                    &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                    (void **)pv.Data4);
  if ( ServiceObject >= 0 )
  {
    if ( CPreviewTitleAreaInner::_EnsureNullSelectCache(this, v8) )
    {
      v10 = (CFrameWorkItem *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
      v11 = v10;
      *(_QWORD *)&pv.Data1 = v10;
      if ( v10 )
      {
        memset_0(v10, 0, 0xB0uLL);
        CFrameWorkItem::CFrameWorkItem(v11);
        *(_QWORD *)v11 = &CPreviewTitleAreaWorkItem::`vftable';
        *((_QWORD *)v11 + 8) = 0LL;
        *((_QWORD *)v11 + 9) = 0LL;
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        ServiceObject = CPreviewTitleAreaInner::_GetNullSelectTitleString((IUnknown **)this, &pv);
        if ( ServiceObject >= 0 )
        {
          ServiceObject = CPreviewTitleAreaWorkItem::SetInfo(
                            v11,
                            this,
                            *(const unsigned __int16 **)&pv.Data1,
                            *((struct IPropertyStoreCache **)this + 38),
                            a2,
                            a3,
                            a4,
                            *((struct IUnknown **)this + 27));
          if ( ServiceObject >= 0 )
          {
            ServiceObject = (*(__int64 (__fastcall **)(_QWORD, CFrameWorkItem *, void *, __int64))(**(_QWORD **)pv.Data4
                                                                                                 + 24LL))(
                              *(_QWORD *)pv.Data4,
                              v11,
                              &TOID_PreviewTitleAreaTask,
                              1LL);
            if ( ServiceObject >= 0 )
              IUnknown_Set((IUnknown **)this + 39, (IUnknown *)v11);
          }
          CoTaskMemFree(*(LPVOID *)&pv.Data1);
        }
        (*(void (__fastcall **)(CFrameWorkItem *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( ServiceObject >= 0 )
          goto LABEL_15;
      }
      else
      {
        ServiceObject = -2147024882;
      }
      *((_DWORD *)this + 74) = -1;
      SafeRelease<IShellItemArray>((__int64 *)this + 38);
    }
LABEL_15:
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)pv.Data4 + 16LL))(*(_QWORD *)pv.Data4);
  }
  return (unsigned int)ServiceObject;
}
