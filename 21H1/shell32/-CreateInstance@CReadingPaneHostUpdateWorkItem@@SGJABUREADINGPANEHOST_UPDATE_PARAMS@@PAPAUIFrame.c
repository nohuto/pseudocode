/*
 * XREFs of ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SGJABUREADINGPANEHOST_UPDATE_PARAMS@@PAPAUIFrameWorkItem@@@Z @ 0x69BEE7A7
 * Callers:
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AAEJABUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x69BEF6C9 (-_QueueUpdateWorkItem@CReadingPaneModuleHost@@AAEJABUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CFrameWorkItem@@QAE@XZ @ 0x698AFA77 (--0CFrameWorkItem@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?_Initialize@CReadingPaneHostUpdateWorkItem@@AAEJABUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x69BEF66D (-_Initialize@CReadingPaneHostUpdateWorkItem@@AAEJABUREADINGPANEHOST_UPDATE_PARAMS@@@Z.c)
 */

int __fastcall CReadingPaneHostUpdateWorkItem::CreateInstance(
        const struct READINGPANEHOST_UPDATE_PARAMS *a1,
        _DWORD *a2)
{
  HANDLE ProcessHeap; // eax
  CReadingPaneHostUpdateWorkItem *v4; // eax
  CReadingPaneHostUpdateWorkItem *v5; // edi
  int v6; // ebx
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-34h]
  char v10[12]; // [esp+10h] [ebp-20h] BYREF
  void *lpMem; // [esp+1Ch] [ebp-14h]
  _DWORD *v12; // [esp+20h] [ebp-10h]
  int v13; // [esp+2Ch] [ebp-4h]

  v12 = a2;
  LODWORD(v9) = 72;
  *a2 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CReadingPaneHostUpdateWorkItem *)HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v4;
  CFrameWorkItem::CFrameWorkItem(v4);
  v13 = -1;
  *(_DWORD *)v5 = &CReadingPaneHostUpdateWorkItem::`vftable';
  *((_DWORD *)v5 + 10) = 0;
  *((_DWORD *)v5 + 11) = 0;
  *((_DWORD *)v5 + 17) = 0;
  v6 = CReadingPaneHostUpdateWorkItem::_Initialize(v5, a1);
  if ( v6 >= 0 )
    v6 = (**(int (__thiscall ***)(_DWORD, CReadingPaneHostUpdateWorkItem *, GUID *, _DWORD *))v5)(
           **(_DWORD **)v5,
           v5,
           &_GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
           v12);
  (*(void (__thiscall **)(_DWORD, CReadingPaneHostUpdateWorkItem *))(*(_DWORD *)v5 + 8))(
    *(_DWORD *)(*(_DWORD *)v5 + 8),
    v5);
  return v6;
}
