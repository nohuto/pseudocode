/*
 * XREFs of ?_Next@CEnumUICommand@@AAEJKABU_GUID@@PAPAXPAK@Z @ 0x69A8E25D
 * Callers:
 *     ?Next@CEnumUICommand@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x69A8DFD0 (-Next@CEnumUICommand@@UAGJKPAPAUIExplorerCommand@@PAK@Z.c)
 *     ?Next@CEnumUICommand@@UAGJKPAPAUIUICommand@@PAK@Z @ 0x69A8DFF0 (-Next@CEnumUICommand@@UAGJKPAPAUIUICommand@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Create_IUICommandEx@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@HABU_GUID@@PAPAX@Z @ 0x698C85B7 (-Create_IUICommandEx@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@HABU_GUID@@PAPAX@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateExplorerCommandFromUICommand@@YGJPAUIUICommand@@PAPAUIExplorerCommand@@@Z @ 0x69BBD9A5 (-CreateExplorerCommandFromUICommand@@YGJPAUIUICommand@@PAPAUIExplorerCommand@@@Z.c)
 */

HRESULT __thiscall CEnumUICommand::_Next(
        CEnumUICommand *this,
        unsigned int a2,
        struct _GUID *a3,
        void **ppv,
        unsigned int *a5)
{
  unsigned int *v5; // esi
  void **v7; // edx
  void *v8; // edx
  unsigned int v9; // ecx
  const struct tagWVTASKITEM *Ptr; // eax
  HRESULT ExplorerCommandFromUICommand; // ebx
  _DWORD **v13; // [esp-Ch] [ebp-30h]
  _DWORD **v14; // [esp-Ch] [ebp-30h]
  INT_PTR v15; // [esp-4h] [ebp-28h]
  const struct _GUID *v16; // [esp+0h] [ebp-24h]
  struct IExplorerCommand **v17; // [esp+4h] [ebp-20h]
  void *v18; // [esp+18h] [ebp-Ch] BYREF
  void *v19; // [esp+1Ch] [ebp-8h]

  v5 = a5;
  *ppv = 0;
  v7 = (void **)*((_DWORD *)this + 4);
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  v9 = *((_DWORD *)this + 7);
  v19 = v8;
  if ( v9 >= (unsigned int)v8 )
  {
    if ( v9 >= (unsigned int)v8 + *((_DWORD *)this + 6) )
    {
      ExplorerCommandFromUICommand = 1;
    }
    else
    {
      _mm_lfence();
      v13 = *(_DWORD ***)(*((_DWORD *)this + 5) + 4 * (*((_DWORD *)this + 7) - (_DWORD)v8));
      ExplorerCommandFromUICommand = ((int (__thiscall *)(_DWORD, _DWORD **, struct _GUID *, void **))**v13)(
                                       **v13,
                                       v13,
                                       a3,
                                       ppv);
      if ( ExplorerCommandFromUICommand < 0 )
      {
        _mm_lfence();
        v14 = *(_DWORD ***)(*((_DWORD *)this + 5) + 4 * (*((_DWORD *)this + 7) - (_DWORD)v19));
        ExplorerCommandFromUICommand = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v14)(
                                         **v14,
                                         v14,
                                         &_GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                         &v18);
        if ( ExplorerCommandFromUICommand >= 0 )
        {
          ExplorerCommandFromUICommand = CreateExplorerCommandFromUICommand((struct IUICommand *)HIDWORD(v15), v17);
          if ( ExplorerCommandFromUICommand >= 0 )
          {
            ExplorerCommandFromUICommand = (**(int (__thiscall ***)(_DWORD, void *, struct _GUID *, void **))v19)(
                                             **(_DWORD **)v19,
                                             v19,
                                             a3,
                                             ppv);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
        }
      }
      ++*((_DWORD *)this + 7);
      v5 = a5;
    }
  }
  else
  {
    LODWORD(v15) = v9;
    *((_DWORD *)this + 7) = v9 + 1;
    Ptr = (const struct tagWVTASKITEM *)g_pfn_DPA_GetPtr(*((HDPA *)this + 4), v15);
    ExplorerCommandFromUICommand = Create_IUICommandEx(
                                     Ptr,
                                     *((struct IUnknown **)this + 3),
                                     0,
                                     0,
                                     a3,
                                     ppv,
                                     v16,
                                     (void **)v17);
  }
  if ( v5 )
    *v5 = ExplorerCommandFromUICommand == 0;
  return ExplorerCommandFromUICommand;
}
