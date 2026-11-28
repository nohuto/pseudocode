/*
 * XREFs of ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CGJPBG$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PAPAV123@@Z @ 0x69A24875
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x6990E106 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SGJPBDPA.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QAE@XZ @ 0x6990804B (--1-$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U-$default_delete@$$BY0A@UMatchingWorkspaceMap.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ProcessHeapAlloc@details@wil@@YGPAXKI@Z @ 0x69981CCE (-ProcessHeapAlloc@details@wil@@YGPAXKI@Z.c)
 *     ??1SemaphoreValue@details_abi@wil@@QAE@XZ @ 0x69A1D56A (--1SemaphoreValue@details_abi@wil@@QAE@XZ.c)
 *     ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QAEJPBGPAX@Z @ 0x69A1D7E3 (-CreateFromPointer@SemaphoreValue@details_abi@wil@@QAEJPBGPAX@Z.c)
 *     ??0?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAE@$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QAVSemaphoreValue@12@@Z @ 0x69A241A6 (--0-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAE@$$QAV-$uni.c)
 */

int __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
        unsigned __int16 *a1,
        LONG *StackCookie,
        _RTL_CRITICAL_SECTION **a3)
{
  _RTL_CRITICAL_SECTION *v4; // eax
  _RTL_CRITICAL_SECTION *v5; // edi
  int v6; // esi
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-20h]
  const char *v10; // [esp+4h] [ebp-1Ch]
  int v11; // [esp+8h] [ebp-18h]
  LONG *StackCookiea; // [esp+Ch] [ebp-14h]
  _RTL_CRITICAL_SECTION *StackCookie_4; // [esp+10h] [ebp-10h] BYREF
  _DWORD v14[2]; // [esp+14h] [ebp-Ch] BYREF

  *a3 = 0;
  StackCookiea = StackCookie;
  v4 = (_RTL_CRITICAL_SECTION *)wil::details::ProcessHeapAlloc(8u, 168);
  v5 = v4;
  StackCookie_4 = v4;
  if ( v4 )
  {
    v14[0] = 0;
    v14[1] = 0;
    v7 = (void *)wil::details_abi::SemaphoreValue::CreateFromPointer(
                   (wil::details_abi::SemaphoreValue *)v14,
                   a1,
                   (unsigned int)v4);
    v6 = (int)v7;
    if ( (int)v7 >= 0 )
    {
      wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::ProcessLocalStorageData<wil::details_abi::FeatureStateData>(
        v5,
        StackCookiea,
        v14);
      StackCookie_4 = 0;
      v6 = 0;
      *a3 = v5;
    }
    else
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"wil", v7, v9, v10, v11);
    }
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)v14);
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"wil", (void *)0x8007000E, v9, v10, v11);
  }
  wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>((void **)&StackCookie_4);
  return v6;
}
