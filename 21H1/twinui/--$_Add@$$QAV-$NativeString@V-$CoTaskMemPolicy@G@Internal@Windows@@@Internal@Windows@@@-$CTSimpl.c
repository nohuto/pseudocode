/*
 * XREFs of ??$_Add@$$QAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QAEJ$$QAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PAI@Z @ 0x1032E4A3
 * Callers:
 *     ?_SetOpenFileTypes@CFilePickerController@@AAEJPAU?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1033A2D2 (-_SetOpenFileTypes@CFilePickerController@@AAEJPAU-$IVector@PAUHSTRING__@@@Collections@Foundation.c)
 *     ?_SetSaveFileTypes@CFilePickerController@@AAEJPAU?$IVector@PAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@I@Z @ 0x1033A6BC (-_SetSaveFileTypes@CFilePickerController@@AAEJPAU-$IVector@PAUIPickerFileType@Pickers@Storage@Wi.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardCompareHelper@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardMergeHelper@UWaitInfo@CWaitForApplications@@@@@@QAEJII@Z @ 0x10327531 (-_EnsureCapacity@-$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 */

int __userpurge CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_Add<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &&>@<eax>(
        unsigned int *a1@<ecx>,
        unsigned int *a2@<ebx>,
        int *a3,
        int a4)
{
  int v5; // edi
  unsigned int v6; // eax
  _DWORD *v7; // edx
  int v8; // eax

  v5 = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (v5 = CTSimpleArray<CWaitForApplications::WaitInfo,4294967294,CTPolicyCoTaskMem<CWaitForApplications::WaitInfo>,CSimpleArrayStandardCompareHelper<CWaitForApplications::WaitInfo>,CSimpleArrayStandardMergeHelper<CWaitForApplications::WaitInfo>>::_EnsureCapacity(
               (unsigned int)a1,
               a2,
               a1,
               v6 + 1,
               (int)a1),
        v5 >= 0) )
  {
    ++a1[1];
    v7 = (_DWORD *)(*a1 - 12 + 12 * a1[1]);
    if ( v7 )
    {
      v7[1] = a3[1];
      v7[2] = a3[2];
      v8 = *a3;
      *a3 = 0;
      a3[2] = 0;
      a3[1] = 0;
      *v7 = v8;
    }
  }
  return v5;
}
