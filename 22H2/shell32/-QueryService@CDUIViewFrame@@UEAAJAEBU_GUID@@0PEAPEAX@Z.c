/*
 * XREFs of ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180088F20
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18003E490 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x18010E170 (-Read@CDUIViewFrame@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006D378 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     ??0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z @ 0x1800D69F8 (--0CCallbackPropertyBag@@QEAA@P6AX_JPEBG@Z0PEAUIPropertyBag@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall CDUIViewFrame::QueryService(IUnknown **this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  int result; // eax
  CCallbackPropertyBag *v13; // rax
  void (*v14)(__int64, const unsigned __int16 *); // rdx
  CCallbackPropertyBag *v15; // rdi
  void *ppv; // [rsp+28h] [rbp-40h] BYREF

  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFrameManager.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFrameManager.Data4;
  if ( !v7 )
    return QISearch(this - 6, &stru_1805C4840, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFrameManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFrameManager.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFrameManager.Data4;
  if ( !v8 )
    return QISearch(this - 6, &stru_1805C4840, a3, a4);
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerLayoutPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerLayoutPropertyBag.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerLayoutPropertyBag.SubAuthority;
  if ( v9 )
  {
    v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
      v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
    if ( !v10 )
      return CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)(this - 6), a2, a3, a4);
    v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
      v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
    if ( v11 )
      return IUnknown_QueryService(*(this - 5), a2, a3, a4);
    else
      return CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)(this - 6), a2, a3, a4);
  }
  else
  {
    if ( this[28] )
      return ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))this[28]->lpVtbl->QueryInterface)(
               this[28],
               a3,
               a4);
    result = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    if ( result >= 0 )
    {
      v13 = (CCallbackPropertyBag *)operator new(0x28uLL);
      v15 = v13
          ? CCallbackPropertyBag::CCallbackPropertyBag(v13, v14, (__int64)(this - 6), (struct IPropertyBag *)ppv)
          : 0LL;
      this[28] = (IUnknown *)v15;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      result = v15 == 0LL ? 0x8007000E : 0;
      if ( v15 )
        return ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))this[28]->lpVtbl->QueryInterface)(
                 this[28],
                 a3,
                 a4);
    }
  }
  return result;
}
