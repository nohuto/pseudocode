/*
 * XREFs of _CTaskConditionCombiner_CreateInstance@12 @ 0x69B09B20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CTaskConditionCombiner@@QAE@XZ @ 0x69AF80F9 (--0CTaskConditionCombiner@@QAE@XZ.c)
 */

int __stdcall CTaskConditionCombiner_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  int v3; // ebx
  HANDLE ProcessHeap; // eax
  CTaskConditionCombiner *v5; // eax
  CTaskConditionCombiner *v6; // eax
  CTaskConditionCombiner *v7; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-2Ch]
  _BYTE v11[20]; // [esp+10h] [ebp-18h] BYREF
  int v12; // [esp+24h] [ebp-4h]

  v3 = -2147024882;
  LODWORD(v10) = 24;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (CTaskConditionCombiner *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CTaskConditionCombiner::CTaskConditionCombiner(v5);
  v7 = v6;
  if ( v6 )
    v3 = (**(int (__thiscall ***)(_DWORD, CTaskConditionCombiner *, unsigned int, _DWORD *))v6)(
           **(_DWORD **)v6,
           v6,
           a2,
           a3);
  v12 = 0;
  if ( v7 )
    (*(void (__thiscall **)(_DWORD, CTaskConditionCombiner *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v3;
}
