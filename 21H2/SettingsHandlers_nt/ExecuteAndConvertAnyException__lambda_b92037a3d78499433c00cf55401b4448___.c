/*
 * XREFs of ExecuteAndConvertAnyException__lambda_b92037a3d78499433c00cf55401b4448___ @ 0x1801EA200
 * Callers:
 *     ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x1801E810C (-_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x1801E83F8 (-_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z.c)
 */

__int64 __fastcall ExecuteAndConvertAnyException__lambda_b92037a3d78499433c00cf55401b4448_(__int64 a1)
{
  unsigned __int16 *v1; // r9
  unsigned __int16 **v2; // rax
  int v3; // edx
  __int64 v4; // rcx
  __int64 result; // rax
  unsigned __int16 *v6; // [rsp+20h] [rbp-28h]
  unsigned __int16 *v7; // [rsp+28h] [rbp-20h]
  const ATL::CAtlException *v8; // [rsp+38h] [rbp-10h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+8h]

  v1 = **(unsigned __int16 ***)(a1 + 24);
  v2 = *(unsigned __int16 ***)(a1 + 16);
  v7 = **(unsigned __int16 ***)(a1 + 40);
  v6 = **(unsigned __int16 ***)(a1 + 32);
  v3 = **(_DWORD **)(a1 + 8);
  v4 = *(_QWORD *)a1;
  try
  {
    result = COperator::_GetHardwareIDs(v4, v3, *v2, v1, v6, v7);
  }
  catch ( const ATL::CAtlException *v8 )
  {
    v10 = *(_DWORD *)v8;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0xAu,
        &WPP_70adde5b83c034c287487269e6543c1e_Traceguids,
        *(_DWORD *)v8);
    }
    return v10;
  }
  catch ( ... )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xBu, &WPP_70adde5b83c034c287487269e6543c1e_Traceguids);
    }
    return (unsigned int)-2147418113;
  }
  return result;
}
