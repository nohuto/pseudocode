/*
 * XREFs of ?_ComCatCacheFromDSA@@YGJPAU_DSA@@PAPAEPAK@Z @ 0x69AD55E0
 * Callers:
 *     ?_WriteClassesOfCategory@@YGJABU_GUID@@H@Z @ 0x69AD59C3 (-_WriteClassesOfCategory@@YGJABU_GUID@@H@Z.c)
 * Callees:
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __userpurge _ComCatCacheFromDSA@<eax>(
        _DWORD *a1@<edx>,
        struct _DSA *a2@<ecx>,
        struct _DSA *a3,
        unsigned __int8 **a4,
        unsigned int *a5)
{
  unsigned int v5; // esi
  unsigned int v6; // edi
  HANDLE ProcessHeap; // eax
  char *v8; // ebx
  _DWORD *v9; // eax
  void *v10; // eax
  void *v12; // ecx
  SIZE_T v13; // [esp-4h] [ebp-28h]
  char v14[12]; // [esp+Ch] [ebp-18h] BYREF
  int v15; // [esp+18h] [ebp-Ch]
  HDSA hdsa; // [esp+1Ch] [ebp-8h]
  _DWORD *v17; // [esp+20h] [ebp-4h]

  v17 = a1;
  v5 = 0;
  hdsa = a2;
  if ( a2 )
    v6 = *(_DWORD *)a2;
  else
    v6 = 0;
  LODWORD(v13) = 16 * v6 + 28;
  v15 = v13;
  *(_DWORD *)a3 = 0;
  ProcessHeap = GetProcessHeap();
  v8 = (char *)HeapAlloc(ProcessHeap, 8u, v13);
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v14);
    _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v9 = v17;
  *(_DWORD *)v8 = 28;
  *((_DWORD *)v8 + 1) = 1;
  *((_DWORD *)v8 + 6) = v6;
  *v9 = v8;
  GetSystemTime((LPSYSTEMTIME)(v8 + 8));
  if ( v6 )
  {
    v10 = v8 + 28;
    v17 = v8 + 28;
    do
    {
      DSA_GetItem(hdsa, v5++, v10);
      v10 = v17 + 4;
      v17 += 4;
    }
    while ( v5 < v6 );
  }
  *(_DWORD *)a3 = v15;
  return 0;
}
