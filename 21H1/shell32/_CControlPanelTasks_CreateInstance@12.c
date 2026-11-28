/*
 * XREFs of _CControlPanelTasks_CreateInstance@12 @ 0x69B84D70
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CTasksFolder@@QAE@XZ @ 0x69B827DB (--0CTasksFolder@@QAE@XZ.c)
 *     ?Init@CTasksFolder@@QAEJXZ @ 0x69B83A13 (-Init@CTasksFolder@@QAEJXZ.c)
 *     ?Release@CTasksFolder@@UAGKXZ @ 0x69B83C90 (-Release@CTasksFolder@@UAGKXZ.c)
 */

HRESULT __stdcall CControlPanelTasks_CreateInstance(int a1, IID *riid, void **ppv)
{
  HRESULT v3; // esi
  HANDLE ProcessHeap; // eax
  CTasksFolder *v5; // eax
  void **v6; // eax
  void **v7; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v10) = 60;
  *ppv = 0;
  v3 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v5 = (CTasksFolder *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v6 = (void **)CTasksFolder::CTasksFolder(v5);
  v7 = v6;
  if ( v6 )
  {
    v3 = CTasksFolder::Init(v6);
    if ( v3 >= 0 )
      v3 = QISearch(v7, &stru_6981DAD8, riid, ppv);
    CTasksFolder::Release((CTasksFolder *)v7);
  }
  return v3;
}
