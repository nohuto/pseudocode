/*
 * XREFs of ?CDBurn_GetLiveFSDiscInfo@@YGJHPAH0@Z @ 0x69A2886B
 * Callers:
 *     _SHELL32_CDBurn_GetLiveFSDiscInfo@12 @ 0x69AD4200 (_SHELL32_CDBurn_GetLiveFSDiscInfo@12.c)
 *     ?_CheckBurnTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z @ 0x69C233E2 (-_CheckBurnTasks@CDrivesViewCallback@@CGJPAUIShellItemArray@@W4TASKCHECKENUM@1@PAH@Z.c)
 *     ?_CanCloseUDFSession@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z @ 0x69C607F0 (-_CanCloseUDFSession@@YGJPAUIUnknown@@PAUIShellItemArray@@HPAH@Z.c)
 * Callees:
 *     ?Release@CCDBurn@@UAGKXZ @ 0x6996DD20 (-Release@CCDBurn@@UAGKXZ.c)
 *     ??0CCDBurn@@AAE@XZ @ 0x6996DE3D (--0CCDBurn@@AAE@XZ.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?DriveSupportsBurning@CCDBurn@@UAGJH@Z @ 0x69A297A0 (-DriveSupportsBurning@CCDBurn@@UAGJH@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AAEXHPAH000@Z @ 0x69A30918 (-_GetTaskInfo@CCDBurn@@AAEXHPAH000@Z.c)
 */

int __userpurge CDBurn_GetLiveFSDiscInfo@<eax>(int *a1@<edx>, int a2@<ecx>, int *a3, int *a4, int *a5)
{
  int v6; // esi
  HANDLE ProcessHeap; // eax
  CCDBurn *v8; // eax
  CCDBurn *v9; // edi
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-20h]
  _BYTE v13[16]; // [esp+8h] [ebp-14h] BYREF
  int v14; // [esp+18h] [ebp-4h]

  v14 = a2;
  v6 = -2147024891;
  if ( !SHRestrictionLookup(
          1073741911,
          0,
          &dword_69803420,
          &g_rgRestrictionItemValues,
          156,
          &g_lRestrictionsVersionNumber) )
  {
    LODWORD(v12) = 832;
    ProcessHeap = GetProcessHeap();
    v8 = (CCDBurn *)HeapAlloc(ProcessHeap, 8u, v12);
    if ( !v8 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
      _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v9 = CCDBurn::CCDBurn(v8);
    if ( v9 )
    {
      v6 = CCDBurn::DriveSupportsBurning((CCDBurn *)((char *)v9 + 40), v14);
      if ( v6 >= 0 )
        CCDBurn::_GetTaskInfo(v9, 1, 0, 0, a1, a3);
      CCDBurn::Release(v9);
    }
    else
    {
      return -2147024882;
    }
  }
  return v6;
}
