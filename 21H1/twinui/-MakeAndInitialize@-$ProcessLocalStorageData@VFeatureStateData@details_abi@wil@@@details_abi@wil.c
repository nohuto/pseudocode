/*
 * XREFs of ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CGJPBG$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PAPAV123@@Z @ 0x101A6664
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x10106FFF (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SGJPBDPA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?ProcessHeapAlloc@details@wil@@YGPAXKI@Z @ 0x1012AB6C (-ProcessHeapAlloc@details@wil@@YGPAXKI@Z.c)
 *     ??1?$unique_ptr@V?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@Uprocess_heap_deleter@3@@wistd@@QAE@XZ @ 0x1019B486 (--1-$unique_ptr@V-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@.c)
 *     ??1SemaphoreValue@details_abi@wil@@QAE@XZ @ 0x1019B4BE (--1SemaphoreValue@details_abi@wil@@QAE@XZ.c)
 *     ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QAEJPBGPAX@Z @ 0x1019B6E8 (-CreateFromPointer@SemaphoreValue@details_abi@wil@@QAEJPBGPAX@Z.c)
 *     ??0?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAE@$$QAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?CloseHandle@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QAVSemaphoreValue@12@@Z @ 0x101A571C (--0-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAE@$$QAV-$uni.c)
 */

int __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
        const unsigned __int16 *a1,
        LONG *a2,
        _RTL_CRITICAL_SECTION **a3)
{
  _RTL_CRITICAL_SECTION *v4; // eax
  _RTL_CRITICAL_SECTION *v5; // edi
  int v6; // esi
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-2Ch]
  const char *v10; // [esp+4h] [ebp-28h]
  int v11; // [esp+8h] [ebp-24h]
  _DWORD v12[2]; // [esp+10h] [ebp-1Ch] BYREF
  LONG *v13; // [esp+18h] [ebp-14h]
  void *v14[4]; // [esp+1Ch] [ebp-10h] BYREF
  int retaddr; // [esp+30h] [ebp+4h]

  v13 = a2;
  *a3 = 0;
  v4 = (_RTL_CRITICAL_SECTION *)wil::details::ProcessHeapAlloc(8u, 168);
  v5 = v4;
  v14[0] = v4;
  if ( v4 )
  {
    v12[0] = 0;
    v12[1] = 0;
    v14[3] = (void *)-1;
    v7 = (void *)wil::details_abi::SemaphoreValue::CreateFromPointer(
                   (wil::details_abi::SemaphoreValue *)v12,
                   a1,
                   (unsigned int)v4);
    v6 = (int)v7;
    if ( (int)v7 >= 0 )
    {
      wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::ProcessLocalStorageData<wil::details_abi::FeatureStateData>(
        v5,
        v13,
        v12);
      v14[0] = 0;
      v6 = 0;
      *a3 = v5;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(325, retaddr, (wil::details::in1diag3 *)"wil", v7, v9, v10, v11);
    }
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)v12);
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(322, retaddr, (wil::details::in1diag3 *)"wil", (void *)0x8007000E, v9, v10, v11);
  }
  wistd::unique_ptr<wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>,wil::process_heap_deleter>::~unique_ptr<wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>,wil::process_heap_deleter>(v14);
  return v6;
}
