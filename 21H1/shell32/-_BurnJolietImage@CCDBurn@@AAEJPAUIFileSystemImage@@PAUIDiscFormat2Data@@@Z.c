/*
 * XREFs of ?_BurnJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIDiscFormat2Data@@@Z @ 0x69A2C66E
 * Callers:
 *     ?_BurnThread@CCDBurn@@CGKPAX@Z @ 0x69A2C890 (-_BurnThread@CCDBurn@@CGKPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CBurnEventHandler@@QAE@PAVCCDBurn@@@Z @ 0x69A27D8B (--0CBurnEventHandler@@QAE@PAVCCDBurn@@@Z.c)
 *     ?Release@CBurnEventHandler@@UAGKXZ @ 0x69A2AE40 (-Release@CBurnEventHandler@@UAGKXZ.c)
 *     ?_SetProgress@CCDBurn@@AAEXK@Z @ 0x69A336A1 (-_SetProgress@CCDBurn@@AAEXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AAEXI@Z @ 0x69A336D5 (-_SetStatus@CCDBurn@@AAEXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AAEXJ@Z @ 0x69A33731 (-_SetTimeRemaining@CCDBurn@@AAEXJ@Z.c)
 */

HRESULT __thiscall CCDBurn::_BurnJolietImage(IPropertyBag **this, struct IFileSystemImage *a2, IUnknown *a3)
{
  HANDLE v4; // eax
  HRESULT v5; // ebx
  HANDLE ProcessHeap; // eax
  CBurnEventHandler *v7; // eax
  IUnknown *v8; // eax
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-64h]
  _BYTE v12[12]; // [esp+10h] [ebp-50h] BYREF
  HANDLE PowerRequest; // [esp+1Ch] [ebp-44h]
  IUnknown *v14; // [esp+20h] [ebp-40h]
  IUnknown *punkTarget; // [esp+24h] [ebp-3Ch]
  _REASON_CONTEXT Context; // [esp+28h] [ebp-38h] BYREF
  DWORD pdwCookie; // [esp+40h] [ebp-20h] BYREF
  LONG value; // [esp+44h] [ebp-1Ch] BYREF
  void *v19; // [esp+48h] [ebp-18h] BYREF
  unsigned int v20[4]; // [esp+4Ch] [ebp-14h] BYREF
  int v21; // [esp+5Ch] [ebp-4h]

  punkTarget = a3;
  CCDBurn::_SetStatus((CCDBurn *)this, 0x311Cu);
  CCDBurn::_SetTimeRemaining((CCDBurn *)this, 0);
  CCDBurn::_SetProgress((CCDBurn *)this, 0x14u);
  Context.Reason.Detailed.LocalizedReasonModule = g_hinst;
  this[170] = 0;
  this[172] = 0;
  this[171] = 0;
  this[173] = 0;
  Context.Version = 0;
  Context.Flags = 2;
  *(_QWORD *)(&Context.Reason.SimpleReasonString + 1) = 50439LL;
  Context.Reason.Detailed.ReasonStrings = 0;
  v4 = PowerCreateRequest(&Context);
  PowerRequest = v4;
  if ( v4 != (HANDLE)-1 )
    PowerSetRequest(v4, PowerRequestExecutionRequired);
  ((void (__thiscall *)(HRESULT (__stdcall *)(IFileSystemImage *, LONG *), struct IFileSystemImage *, IPropertyBag **))a2->lpVtbl->get_SessionStartBlock)(
    a2->lpVtbl->get_SessionStartBlock,
    a2,
    this + 173);
  v19 = 0;
  v21 = 0;
  v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IFileSystemImage *, IFileSystemImageResult **), struct IFileSystemImage *, void **))a2->lpVtbl->CreateResultImage)(
         a2->lpVtbl->CreateResultImage,
         a2,
         &v19);
  if ( v5 >= 0 )
  {
    v20[0] = 0;
    LOBYTE(v21) = 1;
    v5 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v19 + 28))(
           *(_DWORD *)(*(_DWORD *)v19 + 28),
           v19,
           v20);
    if ( v5 >= 0 )
    {
      value = 0;
      if ( PSPropertyBag_ReadLONG(this[152], L"WriteSpeed", &value) >= 0 )
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, LONG, _DWORD))punkTarget->__vftable[14].AddRef)(
          punkTarget->__vftable[14].AddRef,
          punkTarget,
          value,
          0);
      LODWORD(v11) = 32;
      ProcessHeap = GetProcessHeap();
      v7 = (CBurnEventHandler *)HeapAlloc(ProcessHeap, 8u, v11);
      if ( !v7 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
        _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      v8 = (IUnknown *)CBurnEventHandler::CBurnEventHandler(v7, (struct CCDBurn *)this);
      v14 = v8;
      if ( v8 )
      {
        v5 = ConnectToConnectionPoint(v8 + 5, &IID_DDiscFormat2DataEvents, 1, punkTarget, &pdwCookie, 0);
        if ( v5 >= 0 )
        {
          CCDBurn::_SetStatus((CCDBurn *)this, 0x311Bu);
          v5 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, unsigned int))punkTarget->__vftable[13].Release)(
                 punkTarget->__vftable[13].Release,
                 punkTarget,
                 v20[0]);
          ConnectToConnectionPoint(0, &IID_DDiscFormat2DataEvents, 0, punkTarget, &pdwCookie, 0);
        }
        CBurnEventHandler::Release((CBurnEventHandler *)&v14[5]);
      }
      else
      {
        v5 = -2147024882;
      }
    }
    LOBYTE(v21) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v20);
  }
  if ( PowerRequest != (HANDLE)-1 )
  {
    PowerClearRequest(PowerRequest, PowerRequestExecutionRequired);
    CloseHandle(PowerRequest);
  }
  v21 = 2;
  if ( v19 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  return v5;
}
