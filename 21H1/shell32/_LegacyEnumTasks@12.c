/*
 * XREFs of _LegacyEnumTasks@12 @ 0x698C7000
 * Callers:
 *     _LegacyEnumSpecialTasksByType@8 @ 0x698C6F20 (_LegacyEnumSpecialTasksByType@8.c)
 *     _SHELL32_LegacyEnumTasks@12 @ 0x69AD4900 (_SHELL32_LegacyEnumTasks@12.c)
 * Callees:
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PAUIUICommand@@@@UAGKXZ @ 0x698C71A0 (-Release@-$CEnumAny@UIEnumUICommand@@PAUIUICommand@@@@UAGKXZ.c)
 *     ??$SHLocalDupArray@PBU_GUID@@@@YGJPBQBU_GUID@@IPAPAPBU0@@Z @ 0x698C7242 (--$SHLocalDupArray@PBU_GUID@@@@YGJPBQBU_GUID@@IPAPAPBU0@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall LegacyEnumTasks(void *Src, int a2, void **ppv)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // esi
  HRESULT v5; // edi
  void *v8; // ecx
  SIZE_T v9; // [esp-4h] [ebp-1Ch]
  _BYTE v10[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v9) = 20;
  *ppv = 0;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, v9);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v8, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v4[3] = 0;
  v4[4] = 0;
  v4[1] = 1;
  v4[2] = 0;
  *v4 = &CEnumUITasks::`vftable';
  v5 = SHLocalDupArray<_GUID const *>(Src, (unsigned int)(v4 + 3));
  if ( v5 < 0 )
    a2 = 0;
  v4[4] = a2;
  if ( v5 >= 0 )
    v5 = QISearch(v4, &`CEnumUITasks::QueryInterface'::`2'::qit, &_GUID_869447da_9f84_4e2a_b92d_00642dc8a911, ppv);
  CEnumAny<IEnumUICommand,IUICommand *>::Release(v4);
  return v5;
}
