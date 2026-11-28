/*
 * XREFs of ?QueryService@CDUIViewFrame@@UAGJABU_GUID@@0PAPAX@Z @ 0x698BA650
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698B5E10 (-Invoke@CDUIViewFrame@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 *     ?Read@CDUIViewFrame@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z @ 0x698DC260 (-Read@CDUIViewFrame@@UAGJPBGPAUtagVARIANT@@PAUIErrorLog@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AAEJABU_GUID@@0PAPAX@Z @ 0x698BA7F1 (-_GetPerBrowserPropertyBag@CDUIViewFrame@@AAEJABU_GUID@@0PAPAX@Z.c)
 *     ??0CCallbackPropertyBag@@QAE@P6GXJPBG@ZJPAUIPropertyBag@@@Z @ 0x698BA95D (--0CCallbackPropertyBag@@QAE@P6GXJPBG@ZJPAUIPropertyBag@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CDUIViewFrame::QueryService(CDUIViewFrame *this, GUID *guidService, IID *riid, void **a4)
{
  int v4; // esi
  IID *v5; // ebx
  int v6; // ecx
  CDUIViewFrame *v7; // edi
  int v8; // ecx
  int i; // ecx
  IID *v11; // ebx
  HRESULT v12; // ebx
  HANDLE ProcessHeap; // eax
  void *v14; // eax
  CCallbackPropertyBag *v15; // eax
  CCallbackPropertyBag *v16; // edi
  struct IPropertyBag *v17; // ecx
  int v18; // ecx
  void *v20; // ecx
  SIZE_T v21; // [esp-4h] [ebp-44h]
  struct IPropertyBag *v22; // [esp-4h] [ebp-44h]
  _BYTE v23[12]; // [esp+10h] [ebp-30h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-24h]
  IID *v25; // [esp+20h] [ebp-20h]
  void **ppv; // [esp+24h] [ebp-1Ch]
  CDUIViewFrame *v27; // [esp+28h] [ebp-18h]
  struct IPropertyBag *v28; // [esp+2Ch] [ebp-14h] BYREF
  int v29; // [esp+3Ch] [ebp-4h]

  v4 = 0;
  v5 = riid;
  v6 = 0;
  v27 = this;
  v25 = riid;
  ppv = a4;
  while ( 1 )
  {
    v7 = v27;
    if ( *(&guidService->Data1 + v6) != *(&IID_IFrameManager.Data1 + v6) )
      break;
    if ( ++v6 == 4 )
      return QISearch((char *)v27 - 24, &stru_69806070, v5, ppv);
  }
  v8 = 0;
  while ( 1 )
  {
    v5 = v25;
    if ( *(&guidService->Data1 + v8) != *(&IID_IFrameManager.Data1 + v8) )
      break;
    if ( ++v8 == 4 )
      return QISearch((char *)v27 - 24, &stru_69806070, v5, ppv);
  }
  for ( i = 0; i != 4; ++i )
  {
    v11 = v25;
    if ( *(&guidService->Data1 + i) != *((_DWORD *)&SID_PerLayoutPropertyBag.Revision + i) )
    {
      v18 = 0;
      while ( *(&guidService->Data1 + v18) == *(&_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 + v18) )
      {
        if ( ++v18 == 4 )
          return CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)((char *)v27 - 24), guidService, v25, ppv);
      }
      while ( *(&guidService->Data1 + v4) == *((_DWORD *)&SID_PerNamespaceIDPropertyBag.Revision + v4) )
      {
        if ( ++v4 == 4 )
          return CDUIViewFrame::_GetPerBrowserPropertyBag((CDUIViewFrame *)((char *)v27 - 24), guidService, v25, ppv);
      }
      return IUnknown_QueryService(*((IUnknown **)v27 - 5), guidService, v25, ppv);
    }
  }
  if ( *((_DWORD *)v27 + 34) )
    return (***((int (__thiscall ****)(_DWORD, _DWORD, IID *, void **))v7 + 34))(
             ***((_DWORD ***)v7 + 34),
             *((_DWORD *)v7 + 34),
             v11,
             ppv);
  v12 = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&v28);
  if ( v12 >= 0 )
  {
    LODWORD(v21) = 20;
    ProcessHeap = GetProcessHeap();
    v14 = HeapAlloc(ProcessHeap, 8u, v21);
    if ( !v14 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v23);
      _CxxThrowException(v20, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    lpMem = v14;
    v29 = 0;
    v15 = CCallbackPropertyBag::CCallbackPropertyBag(
            (CCallbackPropertyBag *)v14,
            (void (__stdcall *)(int, const unsigned __int16 *))v14,
            (int)v27 - 24,
            v28);
    v29 = -1;
    v16 = v15;
    v17 = v28;
    v22 = v28;
    *((_DWORD *)v27 + 34) = v15;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IPropertyBag *))v17->Release)(v17->Release, v22);
    v12 = v16 != 0 ? 0 : -2147024882;
    if ( v16 )
    {
      v7 = v27;
      v11 = v25;
      return (***((int (__thiscall ****)(_DWORD, _DWORD, IID *, void **))v7 + 34))(
               ***((_DWORD ***)v7 + 34),
               *((_DWORD *)v7 + 34),
               v11,
               ppv);
    }
  }
  return v12;
}
