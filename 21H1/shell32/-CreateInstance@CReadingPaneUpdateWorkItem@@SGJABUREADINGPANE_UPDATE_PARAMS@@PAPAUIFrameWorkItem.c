/*
 * XREFs of ?CreateInstance@CReadingPaneUpdateWorkItem@@SGJABUREADINGPANE_UPDATE_PARAMS@@PAPAUIFrameWorkItem@@@Z @ 0x69BEE84A
 * Callers:
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IAEJABUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x69BEF767 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IAEJABUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CFrameWorkItem@@QAE@XZ @ 0x698AFA77 (--0CFrameWorkItem@@QAE@XZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __fastcall CReadingPaneUpdateWorkItem::CreateInstance(int a1, _DWORD *a2)
{
  HANDLE ProcessHeap; // eax
  int *v4; // eax
  int *v5; // edi
  int v6; // ecx
  int v7; // eax
  int v8; // ebx
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-34h]
  char v12[12]; // [esp+10h] [ebp-20h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-14h] BYREF
  _DWORD v14[4]; // [esp+20h] [ebp-10h] BYREF

  v14[0] = a1;
  *a2 = 0;
  LODWORD(v11) = 60;
  ProcessHeap = GetProcessHeap();
  v4 = (int *)HeapAlloc(ProcessHeap, 8u, v11);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
    _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v4;
  CFrameWorkItem::CFrameWorkItem((CFrameWorkItem *)v4);
  *v5 = (int)&CReadingPaneUpdateWorkItem::`vftable';
  v5[10] = 0;
  v5[11] = 0;
  v14[3] = -1;
  v6 = v14[0];
  v14[0] = 1;
  v5[12] = *(_DWORD *)v6;
  v5[14] = *(_DWORD *)(v6 + 4);
  lpMem = *(void **)(v6 + 8);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v5 + 10);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         v5 + 10,
         (int)&_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &lpMem,
         v14);
  if ( v7 >= 0 )
    v7 = (*(int (__thiscall **)(_DWORD, int *, GUID *, _DWORD *))*v5)(
           *(_DWORD *)*v5,
           v5,
           &_GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
           a2);
  v8 = v7;
  (*(void (__thiscall **)(_DWORD, int *))(*v5 + 8))(*(_DWORD *)(*v5 + 8), v5);
  return v8;
}
