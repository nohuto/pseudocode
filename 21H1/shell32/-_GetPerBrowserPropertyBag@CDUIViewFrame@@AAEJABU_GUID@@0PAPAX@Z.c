/*
 * XREFs of ?_GetPerBrowserPropertyBag@CDUIViewFrame@@AAEJABU_GUID@@0PAPAX@Z @ 0x698BA7F1
 * Callers:
 *     ?QueryService@CDUIViewFrame@@UAGJABU_GUID@@0PAPAX@Z @ 0x698BA650 (-QueryService@CDUIViewFrame@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?QueryObject@CDUIViewFrame@@UAGJABU_GUID@@0PAPAX@Z @ 0x698C32B0 (-QueryObject@CDUIViewFrame@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CCallbackPropertyBag@@QAE@P6GXJPBG@ZJPAUIPropertyBag@@@Z @ 0x698BA95D (--0CCallbackPropertyBag@@QAE@P6GXJPBG@ZJPAUIPropertyBag@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall CDUIViewFrame::_GetPerBrowserPropertyBag(
        IUnknown **this,
        GUID *guidService,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT Service; // eax
  int v6; // edi
  HANDLE ProcessHeap; // eax
  void *v8; // eax
  void (__stdcall *v9)(int, const unsigned __int16 *); // ecx
  CCallbackPropertyBag *v10; // eax
  CCallbackPropertyBag *v11; // ebx
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-40h]
  const struct _GUID *v15; // [esp+0h] [ebp-3Ch]
  const struct _GUID *v16; // [esp+4h] [ebp-38h]
  _BYTE v17[12]; // [esp+10h] [ebp-2Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-20h]
  unsigned int v19; // [esp+20h] [ebp-1Ch]
  void **v20; // [esp+24h] [ebp-18h]
  void *ppvOut[4]; // [esp+28h] [ebp-14h] BYREF
  int v22; // [esp+38h] [ebp-4h]

  ppvOut[0] = 0;
  v19 = (unsigned int)a3;
  v20 = a4;
  if ( IsEqualGUID(v15, v16) )
    Service = IUnknown_QueryService(this[16], guidService, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, ppvOut);
  else
    Service = IUnknown_QueryService(this[12], guidService, &_GUID_55272a00_42cb_11ce_8135_00aa004bb851, ppvOut);
  v6 = Service;
  if ( Service >= 0 )
  {
    LODWORD(v14) = 20;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, v14);
    if ( !v8 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
      _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    lpMem = v8;
    v22 = 0;
    v10 = CCallbackPropertyBag::CCallbackPropertyBag(
            (CCallbackPropertyBag *)v8,
            v9,
            (int)this,
            (struct IPropertyBag *)ppvOut[0]);
    v22 = -1;
    v11 = v10;
    if ( v10 )
    {
      v6 = (**(int (__thiscall ***)(_DWORD, CCallbackPropertyBag *, unsigned int, void **))v10)(
             **(_DWORD **)v10,
             v10,
             v19,
             v20);
      (*(void (__thiscall **)(_DWORD, CCallbackPropertyBag *))(*(_DWORD *)v11 + 8))(
        *(_DWORD *)(*(_DWORD *)v11 + 8),
        v11);
    }
    else
    {
      v6 = -2147024882;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut[0] + 8))(
      *(_DWORD *)(*(_DWORD *)ppvOut[0] + 8),
      ppvOut[0]);
  }
  return v6;
}
