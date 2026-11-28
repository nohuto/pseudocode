/*
 * XREFs of ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x18000AAC4
 * Callers:
 *     GetSystemAppDataKey @ 0x18000A960 (GetSystemAppDataKey.c)
 * Callees:
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18000A9E4 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000D440 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180011030 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegCloseKey @ 0x18002C7B0 (RegCloseKey.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18003C334 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180102940 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetSystemAppDataKey(StateSpace *this, HKEY *a2, unsigned __int16 *a3, unsigned int *a4)
{
  int StructuredSystemAppDataPath; // ebx
  unsigned int v9; // ebx
  unsigned __int64 v10; // rdx
  int v11; // eax
  HKEY v12; // rcx
  const char *v14; // [rsp+28h] [rbp-20h]
  HKEY v15; // [rsp+30h] [rbp-18h] BYREF
  struct StateSpace::BucketRootPath *v16; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v16 = 0LL;
  v15 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &v15,
    0LL);
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &v15, &v16);
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x354,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath,
      (int)"GetStructuredSystemAppDataPath",
      v14);
  }
  else
  {
    v9 = *((_DWORD *)v16 + 2) + 1;
    if ( a3 && (v10 = *a4, v10 >= v9) )
    {
      v11 = RtlStringCchCopyW(a3, v10, *(const unsigned __int16 **)v16);
      if ( v11 >= 0 )
      {
        *a4 = v9;
        if ( a2 )
        {
          v12 = 0LL;
          *a2 = v15;
        }
        else
        {
          v12 = v15;
        }
        StructuredSystemAppDataPath = 0;
        goto LABEL_8;
      }
      StructuredSystemAppDataPath = wil::details::in1diag3::Return_NtStatusMsg(
                                      retaddr,
                                      (void *)0x360,
                                      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                                      (const char *)(unsigned int)v11,
                                      (int)"RtlStringCchCopyW",
                                      v14);
    }
    else
    {
      *a4 = v9;
      StructuredSystemAppDataPath = -2147024774;
    }
  }
  v12 = v15;
LABEL_8:
  if ( v12 )
    RegCloseKey(v12);
  return (unsigned int)StructuredSystemAppDataPath;
}
