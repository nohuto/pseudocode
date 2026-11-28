/*
 * XREFs of ?AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z @ 0x1800B0480
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180015E4C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::AddThumbnailToUnregister(
        CSwitchThumbnailDeviceManager *this,
        void *a2,
        void *a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // rdx
  _QWORD *v6; // rdx

  v3 = (_QWORD *)((char *)this + 104);
  v5 = *((_QWORD *)this + 14);
  if ( v5 == *((_QWORD *)this + 16)
    && CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
         (__int64)this + 104,
         v5 + 1,
         a3) < 0 )
  {
    DwmUnregisterThumbnail(a2);
  }
  else
  {
    v6 = (_QWORD *)(*v3 + 8 * v3[1]++);
    if ( v6 )
      *v6 = a2;
  }
}
