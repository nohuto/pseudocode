/*
 * XREFs of _CMVPControl_CreateInstance@12 @ 0x698C8730
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Init@CMVPEditControl@@QAEJXZ @ 0x698C8F47 (-Init@CMVPEditControl@@QAEJXZ.c)
 *     ??0CMVPEditControl@@QAE@XZ @ 0x698C8FA0 (--0CMVPEditControl@@QAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __stdcall CMVPControl_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  int v3; // ebx
  HANDLE ProcessHeap; // eax
  CMVPEditControl *v5; // eax
  CMVPEditControl *v6; // eax
  CMVPEditControl *v7; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-18h]
  char v11[12]; // [esp+8h] [ebp-Ch] BYREF

  *a3 = 0;
  LODWORD(v10) = 472;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CMVPEditControl *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = CMVPEditControl::CMVPEditControl(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = CMVPEditControl::Init(v6);
    if ( v3 >= 0 )
      v3 = (**(int (__thiscall ***)(_DWORD, CMVPEditControl *, unsigned int, _DWORD *))v7)(**(_DWORD **)v7, v7, a2, a3);
    (*(void (__thiscall **)(_DWORD, CMVPEditControl *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v3;
}
