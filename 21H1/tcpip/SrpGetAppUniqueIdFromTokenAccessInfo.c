/*
 * XREFs of SrpGetAppUniqueIdFromTokenAccessInfo @ 0x1C01B2948
 * Callers:
 *     IndicateAnalysisDropAudit @ 0x1C012B754 (IndicateAnalysisDropAudit.c)
 * Callees:
 *     SrpGetAttributeFromTokenAccessInformation @ 0x1C01B3234 (SrpGetAttributeFromTokenAccessInformation.c)
 */

__int64 __fastcall SrpGetAppUniqueIdFromTokenAccessInfo(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 result; // rax
  _QWORD v7[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v9[2]; // [rsp+50h] [rbp-10h] BYREF

  v7[0] = 1703960LL;
  v7[1] = L"APPID://FQBN";
  v8[1] = L"APPID://PATH";
  v9[1] = L"APPID://SHA256HASH";
  v8[0] = 1703960LL;
  v9[0] = 2490404LL;
  if ( !a2 || !a1 )
    return 3221225485LL;
  *a3 = 0;
  result = SrpGetAttributeFromTokenAccessInformation(a1, v7, 1LL, a2);
  if ( (int)result >= 0 )
  {
    if ( *a2 )
    {
      *a3 = 1;
    }
    else
    {
      result = SrpGetAttributeFromTokenAccessInformation(a1, v8, 0LL, a2);
      if ( (int)result >= 0 )
      {
        if ( *a2 )
        {
          *a3 = 2;
        }
        else
        {
          result = SrpGetAttributeFromTokenAccessInformation(a1, v9, 2LL, a2);
          if ( (int)result >= 0 )
          {
            if ( *a2 )
              *a3 = 3;
            else
              return 3221226021LL;
          }
        }
      }
    }
  }
  return result;
}
