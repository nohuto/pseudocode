/*
 * XREFs of ?_DeleteFile@CFSTransfer@@AAEJ_KKPAUIShellItem@@PBGPAPAU2@@Z @ 0x69C174FF
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z @ 0x69C15140 (-RecycleItem@CFSTransfer@@UAGJPAUIShellItem@@0KPAPAU2@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?UpdateTransferState@CFSTransfer@@UAGJK@Z @ 0x69C16290 (-UpdateTransferState@CFSTransfer@@UAGJK@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AAEJJKKPAUIShellItem@@@Z @ 0x69C1876A (-_HandleRecycleErrors@CFSTransfer@@AAEJJKKPAUIShellItem@@@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AAEJXZ @ 0x69C18A35 (-_InitRecycleBin@CFSTransfer@@AAEJXZ.c)
 */

CFSTransfer *__thiscall CFSTransfer::_DeleteFile(
        CFSTransfer *this,
        unsigned __int64 a2,
        unsigned int a3,
        struct IShellItem *a4,
        const unsigned __int16 *a5,
        struct IShellItem **a6)
{
  unsigned int v7; // ecx
  CFSTransfer *inited; // esi
  int (__thiscall *v9)(_DWORD, _DWORD, const unsigned __int16 *, GUID *, void **); // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  void *v14; // [esp+18h] [ebp-24h] BYREF
  _BYTE v15[28]; // [esp+1Ch] [ebp-20h] BYREF
  int v16; // [esp+38h] [ebp-4h]

  v14 = 0;
  *a6 = 0;
  v16 = 0;
  inited = (CFSTransfer *)CFSTransfer::_InitRecycleBin(this);
  if ( (int)inited < 0 )
    goto LABEL_17;
  if ( (byte_69D46942 & 0x10) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_WillRecycleToBin_Start,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v9 = *(int (__thiscall **)(_DWORD, _DWORD, const unsigned __int16 *, GUID *, void **))(**((_DWORD **)this + 175) + 80);
  inited = (CFSTransfer *)v9(v9, *((_DWORD *)this + 175), a5, &_GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3, &v14);
  if ( (int)inited >= 0 )
    inited = (CFSTransfer *)(*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *))(*(_DWORD *)v14 + 64))(
                              *(_DWORD *)(*(_DWORD *)v14 + 64),
                              v14,
                              a5);
  if ( (byte_69D46942 & 0x10) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_WillRecycleToBin_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  if ( (int)inited < 0 )
    goto LABEL_17;
  CFSTransfer::UpdateTransferState((CFSTransfer *)((char *)this + 8), 1u);
  if ( (byte_69D46942 & 0x10) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v10,
      (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_RecycleItem_Start,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  if ( *((_BYTE *)this + 136) )
    v11 = -1;
  else
    v11 = *((_DWORD *)this + 30);
  inited = (CFSTransfer *)(*(int (__thiscall **)(_DWORD, void *, const unsigned __int16 *, int, _DWORD, _DWORD, struct IShellItem **))(*(_DWORD *)v14 + 44))(
                            *(_DWORD *)(*(_DWORD *)v14 + 44),
                            v14,
                            a5,
                            v11,
                            a2,
                            HIDWORD(a2),
                            a6);
  if ( (byte_69D46942 & 0x10) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      (const EVENT_DESCRIPTOR *)Shell32_CopyEngine_RecycleItem_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  if ( (int)inited < 0 )
  {
LABEL_17:
    v12 = CFSTransfer::_HandleRecycleErrors(this, inited, a3, v7, a4);
    if ( v12 != 2555907 )
      inited = (CFSTransfer *)v12;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v14);
  return inited;
}
