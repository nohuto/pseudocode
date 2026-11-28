/*
 * XREFs of ?Update@CTravelEntry@@QAEJPAUIUnknown@@HH@Z @ 0x698E171C
 * Callers:
 *     ?UpdateEntry@CTravelLog@@UAGJPAUIUnknown@@HH@Z @ 0x699006F0 (-UpdateEntry@CTravelLog@@UAGJPAUIUnknown@@HH@Z.c)
 *     ?InsertEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@H0PAPAU3@@Z @ 0x69B85C70 (-InsertEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@H0PAPAU3@@Z.c)
 *     ?Update@CTravelEntry@@UAGJPAUIUnknown@@H@Z @ 0x69B86650 (-Update@CTravelEntry@@UAGJPAUIUnknown@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_GetGlobalHandleForStream@CTravelEntry@@IAEJPAUIStream@@PAPAX@Z @ 0x698E1827 (-_GetGlobalHandleForStream@CTravelEntry@@IAEJPAUIStream@@PAPAX@Z.c)
 *     ?_PersistHistoryToStream@CTravelEntry@@IAEJPAUIPersistHistory@@PAPAUIStream@@H@Z @ 0x698E1898 (-_PersistHistoryToStream@CTravelEntry@@IAEJPAUIPersistHistory@@PAPAUIStream@@H@Z.c)
 *     ?_UpdateFromTLClient@CTravelEntry@@IAEJPAUIUnknown@@PAPAUIStream@@H@Z @ 0x698E190D (-_UpdateFromTLClient@CTravelEntry@@IAEJPAUIUnknown@@PAPAUIStream@@H@Z.c)
 *     ?_Reset@CTravelEntry@@IAEXXZ @ 0x698E1D31 (-_Reset@CTravelEntry@@IAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CTravelEntry::Update(CTravelEntry *this, struct IPersistHistory *a2, int a3, int a4)
{
  bool v5; // zf
  int GlobalHandleForStream; // edi
  bool v7; // sf
  CTravelEntry *v8; // ecx
  struct IStream *v9; // ecx
  int v10; // eax
  CTravelEntry *v11; // ebx
  int v13; // eax
  struct IPersistHistory *v14; // [esp-Ch] [ebp-2Ch]
  struct IStream *v16; // [esp+14h] [ebp-Ch] BYREF
  struct IPersistHistory *v17; // [esp+18h] [ebp-8h] BYREF

  v5 = *((_DWORD *)this + 5) == 3;
  v17 = a2;
  if ( !v5 )
  {
    CTravelEntry::_Reset(this);
    v16 = 0;
    GlobalHandleForStream = CTravelEntry::_UpdateFromTLClient(this, (struct IUnknown *)a2, &v16, a4);
    v7 = GlobalHandleForStream < 0;
    if ( !GlobalHandleForStream )
    {
      GlobalHandleForStream = ((int (__thiscall *)(HRESULT (__stdcall *)(IPersistHistory *, const IID *const, void **), struct IPersistHistory *, GUID *, struct IPersistHistory **))v17->lpVtbl->QueryInterface)(
                                v17->lpVtbl->QueryInterface,
                                v17,
                                &_GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
                                &v17);
      if ( GlobalHandleForStream < 0 )
        goto LABEL_19;
      if ( a3 )
      {
        v11 = this;
        v14 = v17;
        *((_DWORD *)this + 5) = 2;
        GlobalHandleForStream = CTravelEntry::_PersistHistoryToStream(v8, v14, &v16, a3);
        if ( GlobalHandleForStream < 0 )
        {
          GlobalHandleForStream = ((int (__thiscall *)(HRESULT (__stdcall *)(IPersistHistory *, DWORD *), struct IPersistHistory *, char *))v17->lpVtbl->GetPositionCookie)(
                                    v17->lpVtbl->GetPositionCookie,
                                    v17,
                                    (char *)this + 44);
          v13 = 0;
        }
        else
        {
          v13 = 1;
        }
        *((_DWORD *)this + 7) = v13;
        v9 = v16;
      }
      else
      {
        *((_DWORD *)this + 5) = a4 != 0 ? 4 : 1;
        v9 = v16;
        if ( !v16 )
        {
          v10 = CTravelEntry::_PersistHistoryToStream(0, v17, &v16, 0);
          v9 = v16;
          GlobalHandleForStream = v10;
        }
        v11 = this;
      }
      if ( GlobalHandleForStream >= 0 )
      {
        if ( v9 )
          GlobalHandleForStream = CTravelEntry::_GetGlobalHandleForStream((CTravelEntry *)v9, v9, (void **)v11 + 9);
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(IPersistHistory *), struct IPersistHistory *))v17->lpVtbl->Release)(
        v17->lpVtbl->Release,
        v17);
      v7 = GlobalHandleForStream < 0;
    }
    if ( !v7 )
    {
LABEL_13:
      SafeRelease<IFolderFilter>((int *)&v16);
      return GlobalHandleForStream;
    }
LABEL_19:
    CTravelEntry::_Reset(this);
    goto LABEL_13;
  }
  return 0;
}
