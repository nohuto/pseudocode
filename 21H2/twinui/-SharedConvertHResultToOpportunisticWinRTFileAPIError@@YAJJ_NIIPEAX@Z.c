/*
 * XREFs of ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z @ 0x1803D74DC
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803D31BC (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     ?SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z @ 0x1803D7598 (-SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z.c)
 */

__int64 __fastcall SharedConvertHResultToOpportunisticWinRTFileAPIError(int a1, __int64 a2, unsigned int a3, void *a4)
{
  __int64 result; // rax
  bool v5; // zf

  result = 0LL;
  if ( a1 < 0 )
  {
    if ( a1 > -2147024829 )
    {
      if ( a1 != -2147024674 && a1 != -2147023693 )
      {
        if ( a1 > -2144927712 )
        {
          if ( a1 <= -2144927710 )
            return result;
          if ( a1 > -2144927706 )
          {
            if ( a1 <= -2144927704 )
              return result;
            if ( a1 > -2144927233 )
            {
              if ( a1 <= -2144927231 )
                return result;
              v5 = a1 == -2144927198;
LABEL_21:
              if ( v5 )
                return result;
            }
          }
        }
        return SharedConvertHResultToWinRTFileAPIError(a1, 0x80070043, a3, a4);
      }
    }
    else if ( a1 != -2147024829 && a1 != -2147287035 )
    {
      if ( a1 <= -2147024895 )
        return SharedConvertHResultToWinRTFileAPIError(a1, 0x80070043, a3, a4);
      if ( a1 > -2147024893 && a1 != -2147024891 && a1 != -2147024875 )
      {
        if ( a1 > -2147024865 )
        {
          if ( a1 <= -2147024863 )
            return result;
          v5 = a1 == -2147024843;
          goto LABEL_21;
        }
        return SharedConvertHResultToWinRTFileAPIError(a1, 0x80070043, a3, a4);
      }
    }
  }
  return result;
}
