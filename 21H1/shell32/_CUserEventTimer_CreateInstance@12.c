/*
 * XREFs of _CUserEventTimer_CreateInstance@12 @ 0x69B9F9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Init@CUserEventTimer@@QAEJXZ @ 0x69B9F336 (-Init@CUserEventTimer@@QAEJXZ.c)
 *     ?Release@CUserEventTimer@@UAGKXZ @ 0x69B9F450 (-Release@CUserEventTimer@@UAGKXZ.c)
 */

HRESULT __stdcall CUserEventTimer_CreateInstance(int a1, IID *riid, void **ppv)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // eax
  void *v5; // esi
  HRESULT v6; // edi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v9) = 28;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v9);
  v5 = v4;
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v4 = &CUserEventTimer::`vftable';
  v4[2] = 0;
  v4[1] = 1;
  v6 = CUserEventTimer::Init((CUserEventTimer *)v4);
  if ( v6 >= 0 )
    v6 = QISearch(v5, &stru_6981DCD0, riid, ppv);
  CUserEventTimer::Release((CUserEventTimer *)v5);
  return v6;
}
