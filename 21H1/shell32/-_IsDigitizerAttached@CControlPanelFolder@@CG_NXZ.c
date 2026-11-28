/*
 * XREFs of ?_IsDigitizerAttached@CControlPanelFolder@@CG_NXZ @ 0x698F520E
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@@PAK@Z @ 0x699456B0 (-GetCustomAttributes@CControlPanelFolder@@UAGJPBU_ITEMID_CHILD@@KPAUtagControlPanelCategoryInfo@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

char __usercall CControlPanelFolder::_IsDigitizerAttached@<al>(int a1@<edi>)
{
  char v1; // bl
  HANDLE ProcessHeap; // eax
  POINTER_DEVICE_INFO *v3; // eax
  POINTER_DEVICE_INFO *v4; // esi
  UINT32 v5; // eax
  POINTER_DEVICE_TYPE *p_pointerDeviceType; // ecx
  HANDLE v7; // eax
  void *v9; // ecx
  SIZE_T v10; // [esp-14h] [ebp-2Ch]
  char v11[12]; // [esp+4h] [ebp-14h] BYREF
  UINT32 deviceCount; // [esp+10h] [ebp-8h] BYREF

  deviceCount = 0;
  v1 = 0;
  if ( GetPointerDevices(&deviceCount, 0) )
  {
    HIDWORD(v10) = a1;
    LODWORD(v10) = (1064 * (unsigned __int64)deviceCount) >> 32 != 0 ? -1 : 1064 * deviceCount;
    ProcessHeap = GetProcessHeap();
    v3 = (POINTER_DEVICE_INFO *)HeapAlloc(ProcessHeap, 8u, v10);
    v4 = v3;
    if ( !v3 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v11);
      _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    if ( GetPointerDevices(&deviceCount, v3) )
    {
      v5 = 0;
      if ( deviceCount )
      {
        p_pointerDeviceType = &v4->pointerDeviceType;
        while ( *p_pointerDeviceType != POINTER_DEVICE_TYPE_TOUCH
             && *p_pointerDeviceType != POINTER_DEVICE_TYPE_INTEGRATED_PEN
             && *p_pointerDeviceType != POINTER_DEVICE_TYPE_EXTERNAL_PEN )
        {
          ++v5;
          p_pointerDeviceType += 266;
          if ( v5 >= deviceCount )
            goto LABEL_12;
        }
        v1 = 1;
      }
    }
LABEL_12:
    v7 = GetProcessHeap();
    HeapFree(v7, 0, v4);
  }
  return v1;
}
