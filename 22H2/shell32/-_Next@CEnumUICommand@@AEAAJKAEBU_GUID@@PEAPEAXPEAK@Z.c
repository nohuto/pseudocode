/*
 * XREFs of ?_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x18027169C
 * Callers:
 *     ?Next@CEnumUICommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1802713B0 (-Next@CEnumUICommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 *     ?Next@CEnumUICommand@@UEAAJKPEAPEAUIUICommand@@PEAK@Z @ 0x1802713E0 (-Next@CEnumUICommand@@UEAAJKPEAPEAUIUICommand@@PEAK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x180107210 (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1803F0C94 (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 */

__int64 __fastcall CEnumUICommand::_Next(
        CEnumUICommand *this,
        __int64 a2,
        struct _GUID *a3,
        void **a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  unsigned int *v7; // rax
  unsigned int v10; // r14d
  unsigned int v11; // r8d
  const struct tagWVTASKITEM *Ptr; // rax
  int IUICommand; // edi
  __int64 (__fastcall ***v14)(_QWORD, struct _GUID *, void **); // rcx
  __int64 (__fastcall ***v15)(_QWORD, GUID *, struct IUICommand **); // rcx
  struct IExplorerCommand *v17; // [rsp+30h] [rbp-58h] BYREF
  struct IUICommand *v18; // [rsp+38h] [rbp-50h] BYREF

  v5 = 0;
  *a4 = 0LL;
  v7 = (unsigned int *)*((_QWORD *)this + 4);
  if ( v7 )
    v10 = *v7;
  else
    v10 = 0;
  v11 = *((_DWORD *)this + 13);
  if ( v11 >= v10 )
  {
    if ( v11 >= v10 + *((_DWORD *)this + 12) )
    {
      IUICommand = 1;
    }
    else
    {
      _mm_lfence();
      v14 = *(__int64 (__fastcall ****)(_QWORD, struct _GUID *, void **))(*((_QWORD *)this + 5)
                                                                        + 8LL * (*((_DWORD *)this + 13) - v10));
      IUICommand = (**v14)(v14, a3, a4);
      if ( IUICommand < 0 )
      {
        _mm_lfence();
        v15 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUICommand **))(*((_QWORD *)this + 5)
                                                                               + 8LL * (*((_DWORD *)this + 13) - v10));
        IUICommand = (**v15)(v15, &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c, &v18);
        if ( IUICommand >= 0 )
        {
          IUICommand = CreateExplorerCommandFromUICommand(v18, &v17);
          if ( IUICommand >= 0 )
          {
            IUICommand = ((__int64 (__fastcall *)(struct IExplorerCommand *, struct _GUID *, void **))v17->lpVtbl->QueryInterface)(
                           v17,
                           a3,
                           a4);
            ((void (__fastcall *)(struct IExplorerCommand *))v17->lpVtbl->Release)(v17);
          }
          (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
      ++*((_DWORD *)this + 13);
    }
  }
  else
  {
    *((_DWORD *)this + 13) = v11 + 1;
    Ptr = (const struct tagWVTASKITEM *)g_pfn_DPA_GetPtr(*((HDPA *)this + 4), v11);
    IUICommand = Create_IUICommandEx(*((struct IUnknown **)this + 3), Ptr, 0LL, 0, a3, a4);
  }
  if ( a5 )
  {
    LOBYTE(v5) = IUICommand == 0;
    *a5 = v5;
  }
  return (unsigned int)IUICommand;
}
