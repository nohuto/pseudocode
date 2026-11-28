/*
 * XREFs of ?s_CreateInstance@CImageServicesSink@@SGJPAPAV1@@Z @ 0x6994BC94
 * Callers:
 *     ?Init@CListViewHost@@QAEJPAUIShellFolder2@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x6994BB6F (-Init@CListViewHost@@QAEJPAUIShellFolder2@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __thiscall CImageServicesSink::s_CreateInstance(_DWORD *this)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v3; // eax
  _DWORD *v4; // esi
  int result; // eax
  void *v6; // ecx
  SIZE_T v7; // [esp-4h] [ebp-1Ch]
  _BYTE v8[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v7) = 20;
  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, 8u, v7);
  v4 = v3;
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v8);
    _CxxThrowException(v6, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v3 = &CImageServicesSink::`vftable';
  v3[1] = 1;
  v3[3] = GetCurrentThreadId();
  result = 0;
  *this = v4;
  return result;
}
