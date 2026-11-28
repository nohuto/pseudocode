/*
 * XREFs of ?TaskCondEval_IsPenAvailable@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B052C0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

int __userpurge TaskCondEval_IsPenAvailable@<eax>(int a1@<esi>, struct INamedPropertyStore *a2, int *a3)
{
  int result; // eax
  HANDLE ProcessHeap; // eax
  POINTER_DEVICE_INFO *v5; // eax
  POINTER_DEVICE_INFO *v6; // esi
  UINT32 v7; // eax
  POINTER_DEVICE_TYPE *p_pointerDeviceType; // ecx
  HANDLE v9; // eax
  void *v10; // ecx
  SIZE_T v11; // [esp-10h] [ebp-2Ch]
  char v12[12]; // [esp+8h] [ebp-14h] BYREF
  UINT32 deviceCount; // [esp+14h] [ebp-8h] BYREF

  *a3 = 0;
  deviceCount = 0;
  if ( GetPointerDevices(&deviceCount, 0) )
  {
    HIDWORD(v11) = a1;
    LODWORD(v11) = (1064 * (unsigned __int64)deviceCount) >> 32 != 0 ? -1 : 1064 * deviceCount;
    ProcessHeap = GetProcessHeap();
    v5 = (POINTER_DEVICE_INFO *)HeapAlloc(ProcessHeap, 8u, v11);
    v6 = v5;
    if ( !v5 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v12);
      _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    if ( GetPointerDevices(&deviceCount, v5) )
    {
      v7 = 0;
      if ( deviceCount )
      {
        p_pointerDeviceType = &v6->pointerDeviceType;
        while ( *p_pointerDeviceType != POINTER_DEVICE_TYPE_INTEGRATED_PEN
             && *p_pointerDeviceType != POINTER_DEVICE_TYPE_EXTERNAL_PEN )
        {
          ++v7;
          p_pointerDeviceType += 266;
          if ( v7 >= deviceCount )
            goto LABEL_13;
        }
        *a3 = 1;
      }
    }
LABEL_13:
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v6);
    return 0;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
