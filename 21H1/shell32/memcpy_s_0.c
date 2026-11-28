/*
 * XREFs of memcpy_s_0 @ 0x69A1E946
 * Callers:
 *     ??$WriteResultString@PBD@details@wil@@YGPAEPAE0PBDPAPBD@Z @ 0x69A1D390 (--$WriteResultString@PBD@details@wil@@YGPAEPAE0PBDPAPBD@Z.c)
 *     ??$WriteResultString@PBG@details@wil@@YGPAEPAE0PBGPAPBG@Z @ 0x69A1D3EB (--$WriteResultString@PBG@details@wil@@YGPAEPAE0PBGPAPBG@Z.c)
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SG_NPAUFailureInfo@3@PAV123@PADI@Z @ 0x69A1DE71 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SG_NPAUFailureInfo@3@PAV123@PADI@Z.c)
 *     ?create@shared_buffer@details@wil@@QAE_NPBXI@Z @ 0x69A1E7FB (-create@shared_buffer@details@wil@@QAE_NPBXI@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?FreeProcessHeap@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?FreeProcessHeap@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69A3A9C3 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@P_ea_69A3A9C3.c)
 *     ??$SHCoDupArray@USORTCOLUMN@@@@YGJPBUSORTCOLUMN@@IPAPAU0@@Z @ 0x69A59593 (--$SHCoDupArray@USORTCOLUMN@@@@YGJPBUSORTCOLUMN@@IPAPAU0@@Z.c)
 *     ??$SHCoDupArray@U_tagpropertykey@@@@YGJPBU_tagpropertykey@@IPAPAU0@@Z @ 0x69A595E7 (--$SHCoDupArray@U_tagpropertykey@@@@YGJPBU_tagpropertykey@@IPAPAU0@@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69A72D09 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@.c)
 *     ?AssignMessage@StoredCallContextInfo@details@wil@@AAEXPBG@Z @ 0x69A7A7D5 (-AssignMessage@StoredCallContextInfo@details@wil@@AAEXPBG@Z.c)
 * Callees:
 *     __invalid_parameter_noinfo @ 0x6997CD72 (__invalid_parameter_noinfo.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __usercall memcpy_s_0@<eax>(void *a1@<ecx>, unsigned int Size@<edx>, int a3@<ebx>, void *Src, size_t Sizea)
{
  int *v7; // eax
  size_t v8; // [esp-8h] [ebp-10h]
  int v9; // [esp-8h] [ebp-10h]

  if ( !(_DWORD)Sizea )
    return 0;
  if ( !a1 )
  {
    *__errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  HIDWORD(v8) = a3;
  if ( Src && Size >= (unsigned int)Sizea )
  {
    LODWORD(v8) = Sizea;
    memcpy(a1, Src, v8);
    return 0;
  }
  LODWORD(v8) = Size;
  memset(a1, 0, v8);
  if ( !Src )
  {
    v7 = __errno();
    v9 = 22;
LABEL_12:
    *v7 = v9;
    _invalid_parameter_noinfo();
    return v9;
  }
  if ( Size < (unsigned int)Sizea )
  {
    v7 = __errno();
    v9 = 34;
    goto LABEL_12;
  }
  return 22;
}
