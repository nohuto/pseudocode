/*
 * XREFs of ?CreateInstance@CRecycleBinBase@@SGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x6991ABB0
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z @ 0x6991A610 (-_CreateRecycleBin@CRecycleBinManager@@AAEJW4tagRECYCLEBIN_TYPE@@PBGPAPAUIRecycleBin@@@Z.c)
 * Callees:
 *     ??0CRecycleBinBase@@QAE@XZ @ 0x6991AC2E (--0CRecycleBinBase@@QAE@XZ.c)
 *     ??_GCRecycleBinBase@@IAEPAXI@Z @ 0x69973994 (--_GCRecycleBinBase@@IAEPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CRecycleBinBase::CreateInstance(struct IUnknown *ppv, const struct _GUID *a2, void **a3)
{
  HANDLE ProcessHeap; // eax
  CRecycleBinBase *v4; // eax
  CRecycleBinBase *v5; // eax
  volatile signed __int32 *v6; // esi
  HRESULT v7; // edi
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-1Ch]
  _BYTE v11[16]; // [esp+8h] [ebp-10h] BYREF

  LODWORD(v10) = 96;
  ppv->__vftable = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (CRecycleBinBase *)HeapAlloc(ProcessHeap, 8u, v10);
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
    _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v5 = CRecycleBinBase::CRecycleBinBase(v4);
  v6 = (volatile signed __int32 *)v5;
  if ( !v5 )
    return -2147024882;
  v7 = QISearch(v5, &stru_69803C78, &_GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3, (void **)&ppv->__vftable);
  if ( !_InterlockedDecrement(v6 + 23) )
    CRecycleBinBase::`scalar deleting destructor'((CRecycleBinBase *)v6, 0);
  return v7;
}
