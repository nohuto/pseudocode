/*
 * XREFs of CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___ @ 0x69A96A15
 * Callers:
 *     ?EnumSubCommands@COpenWithExplorerCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69A98210 (-EnumSubCommands@COpenWithExplorerCommand@@UAGJPAPAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z @ 0x698C37B8 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QAE@PAUIOperationStatusTilePriv@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0COpenWithExplorerCommandEnumerator@@QAE@PAUIShellItem@@@Z @ 0x69A96DA2 (--0COpenWithExplorerCommandEnumerator@@QAE@PAUIShellItem@@@Z.c)
 */

int __thiscall CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem___(
        struct IShellItem **this,
        _DWORD *a2)
{
  COpenWithExplorerCommandEnumerator *v3; // esi
  void *v4; // eax
  int v5; // esi
  void *v7[3]; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-4h]

  v3 = 0;
  *a2 = 0;
  v4 = operator new(0x28u);
  v7[0] = v4;
  v8 = 0;
  if ( v4 )
    v3 = COpenWithExplorerCommandEnumerator::COpenWithExplorerCommandEnumerator(
           (COpenWithExplorerCommandEnumerator *)v4,
           *this);
  v8 = -1;
  ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(v7, v3);
  v8 = 1;
  if ( v7[0] )
    v5 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v7[0])(
           **(_DWORD **)v7[0],
           v7[0],
           &_GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
           a2);
  else
    v5 = -2147024882;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
  return v5;
}
