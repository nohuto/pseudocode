/*
 * XREFs of ?Initialize@CComCatCacheTask@@QAEJKPBU_GUID@@K0HPAX@Z @ 0x69AD5200
 * Callers:
 *     _SHWriteClassesOfCategories@28 @ 0x69AD5D20 (_SHWriteClassesOfCategories@28.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __thiscall CComCatCacheTask::Initialize(
        CComCatCacheTask *this,
        unsigned int a2,
        const struct _GUID *Src,
        unsigned int a4,
        const struct _GUID *a5,
        int a6,
        HANDLE hSourceHandle)
{
  bool v8; // zf
  HANDLE ProcessHeap; // eax
  void *v10; // eax
  HANDLE v11; // eax
  void *v12; // eax
  HANDLE CurrentProcess; // eax
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-1Ch]
  size_t v17; // [esp-4h] [ebp-1Ch]
  size_t v18; // [esp-4h] [ebp-1Ch]
  _BYTE v19[12]; // [esp+Ch] [ebp-Ch] BYREF

  if ( a2 )
    v8 = Src == 0;
  else
    v8 = a4 == 0;
  if ( v8 || a4 && !a5 )
    return -2147024809;
  if ( *((_DWORD *)this + 12) || *((_DWORD *)this + 13) )
    return 1;
  if ( a2 )
  {
    LODWORD(v16) = (unsigned __int64)a2 >> 28 != 0 ? -1 : 16 * a2;
    ProcessHeap = GetProcessHeap();
    v10 = HeapAlloc(ProcessHeap, 8u, v16);
    if ( !v10 )
      goto LABEL_20;
    *((_DWORD *)this + 12) = v10;
    LODWORD(v17) = 16 * a2;
    memcpy(v10, Src, v17);
  }
  *((_DWORD *)this + 10) = a2;
  if ( a4 )
  {
    LODWORD(v16) = (unsigned __int64)a4 >> 28 != 0 ? -1 : 16 * a4;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, v16);
    if ( v12 )
    {
      *((_DWORD *)this + 13) = v12;
      LODWORD(v18) = 16 * a4;
      memcpy(v12, a5, v18);
      goto LABEL_15;
    }
LABEL_20:
    std::bad_alloc::bad_alloc((std::bad_alloc *)v19);
    _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
LABEL_15:
  *((_DWORD *)this + 11) = a4;
  *((_DWORD *)this + 14) = a6;
  if ( hSourceHandle )
  {
    CurrentProcess = GetCurrentProcess();
    DuplicateHandle(CurrentProcess, hSourceHandle, CurrentProcess, (LPHANDLE)this + 15, 0, 0, 2u);
  }
  return 0;
}
