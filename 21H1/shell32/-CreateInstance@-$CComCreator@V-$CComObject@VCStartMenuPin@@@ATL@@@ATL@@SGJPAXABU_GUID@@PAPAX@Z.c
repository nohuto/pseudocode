/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCStartMenuPin@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z @ 0x698E6FD2
 * Callers:
 *     _CStartMenuPin_CreateInstance@12 @ 0x698E6FB0 (_CStartMenuPin_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0?$CComObject@VCStartMenuPin@@@ATL@@QAE@PAX@Z @ 0x698E7138 (--0-$CComObject@VCStartMenuPin@@@ATL@@QAE@PAX@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

unsigned int __userpurge ATL::CComCreator<ATL::CComObject<CStartMenuPin>>::CreateInstance@<eax>(
        unsigned int a1@<edx>,
        int a2@<esi>,
        _DWORD *a3)
{
  unsigned int v4; // esi
  HANDLE ProcessHeap; // eax
  int v6; // ecx
  _DWORD **v7; // eax
  _DWORD **v8; // ebx
  void *v9; // ecx
  SIZE_T v10; // [esp-Ch] [ebp-24h]
  _BYTE v11[16]; // [esp+4h] [ebp-14h] BYREF
  unsigned int v12; // [esp+14h] [ebp-4h]

  v12 = a1;
  if ( !a3 )
    return -2147467261;
  *a3 = 0;
  HIDWORD(v10) = a2;
  LODWORD(v10) = 56;
  v4 = -2147024882;
  ProcessHeap = GetProcessHeap();
  if ( !HeapAlloc(ProcessHeap, 8u, v10) )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v7 = (_DWORD **)ATL::CComObject<CStartMenuPin>::CComObject<CStartMenuPin>(v6);
  v8 = v7;
  if ( v7 )
  {
    v4 = ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int, _DWORD *))**v7)(**v7, v7, v12, a3);
    v12 = v4;
    if ( v4 )
    {
      ((void (__thiscall *)(_DWORD **, int))v8[6][5])(v8 + 6, 1);
      return v12;
    }
  }
  return v4;
}
