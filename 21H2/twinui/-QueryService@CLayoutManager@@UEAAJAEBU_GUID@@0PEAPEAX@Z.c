/*
 * XREFs of ?QueryService@CLayoutManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180054CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18002B59C (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLayoutManager::QueryService(
        unsigned int (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  unsigned __int32 Service; // ebx
  IUnknown **v10; // rax
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ImmersiveLayout.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ImmersiveLayout.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ImmersiveLayout.SubAuthority;
  if ( v6 )
  {
    v10 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((__int64)(this - 5), &v11);
    Service = IUnknown_QueryService(*v10, a2, a3, a4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  else
  {
    return (**(this - 9))((char *)this - 72, a3, a4);
  }
  return Service;
}
