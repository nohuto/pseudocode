/*
 * XREFs of ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CGJPBG$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PAPAV123@@Z @ 0x69A1DF68
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x6990CBE8 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SGJPBDPA.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U?$default_delete@$$BY0A@UMatchingWorkspaceMapping@@@wistd@@@wistd@@QAE@XZ @ 0x6990804B (--1-$unique_ptr@$$BY0A@UMatchingWorkspaceMapping@@U-$default_delete@$$BY0A@UMatchingWorkspaceMap.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ProcessHeapAlloc@details@wil@@YGPAXKI@Z @ 0x69981CCE (-ProcessHeapAlloc@details@wil@@YGPAXKI@Z.c)
 *     ??0?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAE@$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QAVSemaphoreValue@12@@Z @ 0x69A1D447 (--0-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QAE@$$QAV-$uni.c)
 *     ??1SemaphoreValue@details_abi@wil@@QAE@XZ @ 0x69A1D56A (--1SemaphoreValue@details_abi@wil@@QAE@XZ.c)
 *     ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QAEJPBGPAX@Z @ 0x69A1D7E3 (-CreateFromPointer@SemaphoreValue@details_abi@wil@@QAEJPBGPAX@Z.c)
 */

int __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        unsigned __int16 *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v4; // eax
  _DWORD *v5; // edi
  int v6; // esi
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-20h]
  const char *v10; // [esp+4h] [ebp-1Ch]
  int v11; // [esp+8h] [ebp-18h]
  _DWORD v13[2]; // [esp+10h] [ebp-10h] BYREF
  void *v14; // [esp+18h] [ebp-8h] BYREF

  *a3 = 0;
  v4 = wil::details::ProcessHeapAlloc(8u, 64);
  v5 = v4;
  v14 = v4;
  if ( v4 )
  {
    v13[0] = 0;
    v13[1] = 0;
    v7 = (void *)wil::details_abi::SemaphoreValue::CreateFromPointer(
                   (wil::details_abi::SemaphoreValue *)v13,
                   a1,
                   (unsigned int)v4);
    v6 = (int)v7;
    if ( (int)v7 >= 0 )
    {
      wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>(
        v5,
        a2,
        (int)v13);
      v14 = 0;
      v6 = 0;
      *a3 = v5;
    }
    else
    {
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"wil", v7, v9, v10, v11);
    }
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)v13);
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"wil", (void *)0x8007000E, v9, v10, v11);
  }
  wistd::unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>::~unique_ptr<MatchingWorkspaceMapping [0],wistd::default_delete<MatchingWorkspaceMapping [0]>>(&v14);
  return v6;
}
