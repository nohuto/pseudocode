/*
 * XREFs of ?CreateInstance@CDeviceEventInfo@@SGJABU_GUID@@PBGH11PAPAV1@@Z @ 0x69ACA7A3
 * Callers:
 *     ?HandleEvent@CDeviceEventHandler@@UAGJPBG00@Z @ 0x69ACB070 (-HandleEvent@CDeviceEventHandler@@UAGJPBG00@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??_ECDeviceEventInfo@@UAEPAXI@Z @ 0x69ACA070 (--_ECDeviceEventInfo@@UAEPAXI@Z.c)
 *     ?Init@CDeviceEventInfo@@IAEJABU_GUID@@PBGH11@Z @ 0x69ACB679 (-Init@CDeviceEventInfo@@IAEJABU_GUID@@PBGH11@Z.c)
 */

int __userpurge CDeviceEventInfo::CreateInstance@<eax>(
        const WCHAR *a1@<edx>,
        const struct _GUID *a2@<ecx>,
        const struct _GUID *a3,
        LPCWSTR a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        const unsigned __int16 *a7,
        struct CDeviceEventInfo **a8)
{
  HANDLE ProcessHeap; // eax
  CDeviceEventInfo *v11; // eax
  CDeviceEventInfo *v12; // esi
  int v13; // edi
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-20h]
  _BYTE v17[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v16) = 36;
  ProcessHeap = GetProcessHeap();
  v11 = (CDeviceEventInfo *)HeapAlloc(ProcessHeap, 8u, v16);
  v12 = v11;
  if ( !v11 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *(_DWORD *)v11 = &CDeviceEventInfo::`vftable';
  v13 = CDeviceEventInfo::Init(v11, a2, a1, (int)a3, a4, a5);
  if ( v13 >= 0 )
  {
    *(_DWORD *)a6 = v12;
    v12 = 0;
  }
  if ( v12 )
    CDeviceEventInfo::`vector deleting destructor'(v12, 1);
  return v13;
}
