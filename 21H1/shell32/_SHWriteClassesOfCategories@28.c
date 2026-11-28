/*
 * XREFs of _SHWriteClassesOfCategories@28 @ 0x69AD5D20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CComCatCacheTask@@QAE@XZ @ 0x69AD4FFE (--0CComCatCacheTask@@QAE@XZ.c)
 *     ?Go@CComCatCacheTask@@QAEJXZ @ 0x69AD5184 (-Go@CComCatCacheTask@@QAEJXZ.c)
 *     ?Initialize@CComCatCacheTask@@QAEJKPBU_GUID@@K0HPAX@Z @ 0x69AD5200 (-Initialize@CComCatCacheTask@@QAEJKPBU_GUID@@K0HPAX@Z.c)
 *     ?_WriteClassesOfCategories@@YGJKPBU_GUID@@K0H@Z @ 0x69AD5948 (-_WriteClassesOfCategories@@YGJKPBU_GUID@@K0H@Z.c)
 */

int __stdcall SHWriteClassesOfCategories(
        unsigned int a1,
        struct _GUID *Src,
        unsigned int a3,
        struct _GUID *a4,
        unsigned int a5,
        int a6,
        HANDLE hEvent)
{
  int v7; // edi
  HANDLE ProcessHeap; // eax
  CComCatCacheTask *v9; // eax
  CComCatCacheTask *v10; // eax
  CComCatCacheTask *v11; // esi
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-14h]
  int v15[3]; // [esp+4h] [ebp-Ch] BYREF

  if ( a6 )
  {
    v7 = _WriteClassesOfCategories(Src, a1, a3, a4, a5, (const struct _GUID *)HIDWORD(v14), v15[0]);
    if ( hEvent )
      SetEvent(hEvent);
  }
  else
  {
    LODWORD(v14) = 64;
    ProcessHeap = GetProcessHeap();
    v9 = (CComCatCacheTask *)HeapAlloc(ProcessHeap, 8u, v14);
    if ( !v9 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
      _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v10 = CComCatCacheTask::CComCatCacheTask(v9);
    v11 = v10;
    if ( v10 )
    {
      v7 = CComCatCacheTask::Initialize(v10, a1, Src, a3, a4, a5, hEvent);
      if ( v7 >= 0 )
        v7 = CComCatCacheTask::Go(v11);
      (*(void (__thiscall **)(_DWORD, CComCatCacheTask *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
    else
    {
      return -2147024882;
    }
  }
  return v7;
}
