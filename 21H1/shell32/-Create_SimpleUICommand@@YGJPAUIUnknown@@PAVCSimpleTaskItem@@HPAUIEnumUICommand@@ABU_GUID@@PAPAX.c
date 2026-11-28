/*
 * XREFs of ?Create_SimpleUICommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@ABU_GUID@@PAPAX@Z @ 0x69A8DD69
 * Callers:
 *     ?EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z @ 0x69A98098 (-EnumOpenTasks@@YGJPAUIUnknown@@PAPAUIUICommand@@@Z.c)
 *     ?_CreateOpenWithUICommand@@YGJPAUIAssocHandler@@PAPAUIUICommand@@@Z @ 0x69A9C82C (-_CreateOpenWithUICommand@@YGJPAUIAssocHandler@@PAPAUIUICommand@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CSimpleUICommand@@IAE@PAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@@Z @ 0x69A8D85F (--0CSimpleUICommand@@IAE@PAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@@Z.c)
 */

int __userpurge Create_SimpleUICommand@<eax>(
        struct CSimpleTaskItem *a1@<edx>,
        struct IUnknown *a2@<ecx>,
        struct IUnknown *a3,
        struct CSimpleTaskItem *a4,
        int a5,
        struct IEnumUICommand *a6,
        const struct _GUID *a7,
        void **a8)
{
  HANDLE ProcessHeap; // eax
  void *v11; // eax
  struct IEnumUICommand *v12; // ecx
  CSimpleUICommand *v13; // eax
  CSimpleUICommand *v14; // edi
  int v15; // ebx
  void *v17; // ecx
  SIZE_T v18; // [esp-4h] [ebp-30h]
  _BYTE v19[12]; // [esp+10h] [ebp-1Ch] BYREF
  void *lpMem; // [esp+1Ch] [ebp-10h]
  int v21; // [esp+28h] [ebp-4h]

  LODWORD(v18) = 32;
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 8u, v18);
  if ( !v11 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v19);
    _CxxThrowException(v17, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  lpMem = v11;
  v13 = CSimpleUICommand::CSimpleUICommand((CSimpleUICommand *)v11, a2, a1, 0, v12);
  v21 = -1;
  v14 = v13;
  if ( !v13 )
    return -2147024882;
  v15 = (**(int (__thiscall ***)(_DWORD, CSimpleUICommand *, GUID *, struct IEnumUICommand *))v13)(
          **(_DWORD **)v13,
          v13,
          &_GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
          a6);
  (*(void (__thiscall **)(_DWORD, CSimpleUICommand *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  return v15;
}
