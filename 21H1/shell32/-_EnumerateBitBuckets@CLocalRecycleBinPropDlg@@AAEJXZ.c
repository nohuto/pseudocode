/*
 * XREFs of ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AAEJXZ @ 0x69C268FC
 * Callers:
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EAEJIJ@Z @ 0x69C26710 (-OnInitDialog@CLocalRecycleBinPropDlg@@EAEJIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_Create@4 @ 0x699585E0 (_DPA_Create@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ??0CRecycleBinData@@QAE@PAUIRecycleBin@@@Z @ 0x69C26183 (--0CRecycleBinData@@QAE@PAUIRecycleBin@@@Z.c)
 *     ??_GCRecycleBinData@@QAEPAXI@Z @ 0x69C262E4 (--_GCRecycleBinData@@QAEPAXI@Z.c)
 */

int __thiscall CLocalRecycleBinPropDlg::_EnumerateBitBuckets(CLocalRecycleBinPropDlg *this)
{
  HDPA *v2; // esi
  HDPA v3; // eax
  int v4; // ebx
  int v6; // ecx
  signed int i; // edi
  int (__thiscall *v8)(_DWORD, _DWORD, signed int, GUID *, struct IRecycleBin **); // ecx
  HANDLE ProcessHeap; // eax
  void *v10; // eax
  CRecycleBinData *v11; // eax
  int v12; // ecx
  CRecycleBinData *v13; // esi
  unsigned int v14; // ecx
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-44h]
  _BYTE v17[12]; // [esp+10h] [ebp-30h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-24h]
  HDPA *v19; // [esp+20h] [ebp-20h]
  CLocalRecycleBinPropDlg *v20; // [esp+24h] [ebp-1Ch]
  struct IRecycleBin *v21; // [esp+28h] [ebp-18h] BYREF
  unsigned int v22[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v23; // [esp+3Ch] [ebp-4h]

  v20 = this;
  v2 = (HDPA *)((char *)this + 32);
  v19 = (HDPA *)((char *)this + 32);
  v3 = DPA_Create(4);
  *v2 = v3;
  if ( !v3 )
    return -2147024882;
  v6 = *((_DWORD *)this + 7);
  v22[0] = 0;
  v4 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v6 + 72))(
         *(_DWORD *)(*(_DWORD *)v6 + 72),
         v6,
         v22);
  if ( v4 >= 0 )
  {
    for ( i = 0; i < (int)v22[0]; ++i )
    {
      v8 = *(int (__thiscall **)(_DWORD, _DWORD, signed int, GUID *, struct IRecycleBin **))(**((_DWORD **)v20 + 7) + 76);
      if ( v8(v8, *((_DWORD *)v20 + 7), i, &_GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3, &v21) >= 0 )
      {
        LODWORD(v16) = 28;
        ProcessHeap = GetProcessHeap();
        v10 = HeapAlloc(ProcessHeap, 8u, v16);
        if ( !v10 )
        {
          std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
          _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
        }
        lpMem = v10;
        v23 = 0;
        v11 = CRecycleBinData::CRecycleBinData((CRecycleBinData *)v10, v21);
        v23 = -1;
        v13 = v11;
        if ( v11 && CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v19, v11, v12) < 0 )
          CRecycleBinData::`scalar deleting destructor'(v13, v14);
        (*(void (__thiscall **)(_DWORD, struct IRecycleBin *))(*(_DWORD *)v21 + 8))(
          *(_DWORD *)(*(_DWORD *)v21 + 8),
          v21);
      }
    }
  }
  return v4;
}
