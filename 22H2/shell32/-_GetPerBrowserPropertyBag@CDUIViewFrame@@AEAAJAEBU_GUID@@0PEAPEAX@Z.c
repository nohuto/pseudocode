/*
 * XREFs of ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006D378
 * Callers:
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180088F20 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D9610 (-QueryObject@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDUIViewFrame::_GetPerBrowserPropertyBag(
        CDUIViewFrame *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  IUnknown *v8; // rcx
  HRESULT v9; // edi
  _DWORD *v10; // rax
  _DWORD *v11; // rbx
  void *v12; // rcx
  void *ppvOut; // [rsp+28h] [rbp-40h] BYREF

  ppvOut = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerNamespaceIDPropertyBag.Revision )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerNamespaceIDPropertyBag.SubAuthority;
  if ( v7 )
    v8 = (IUnknown *)*((_QWORD *)this + 12);
  else
    v8 = (IUnknown *)*((_QWORD *)this + 16);
  v9 = IUnknown_QueryService(v8, a2, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppvOut);
  if ( v9 >= 0 )
  {
    v10 = operator new(0x28uLL);
    v11 = v10;
    if ( v10 )
    {
      v12 = ppvOut;
      *(_QWORD *)v10 = &CCallbackPropertyBag::`vftable';
      v10[2] = 1;
      *((_QWORD *)v10 + 2) = this;
      *((_QWORD *)v10 + 3) = CDUIViewFrame::s_PropertyWriteCallback;
      *((_QWORD *)v10 + 4) = v12;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v9 = (**(__int64 (__fastcall ***)(_DWORD *, const struct _GUID *, void **))v11)(v11, a3, a4);
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    else
    {
      v9 = -2147024882;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v9;
}
