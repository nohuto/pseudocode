/*
 * XREFs of ?SharedConvertHResultToWinRTFileAPIError@@YAJJIIPEAX@Z @ 0x1803D7598
 * Callers:
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z @ 0x1803D74DC (-SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z.c)
 * Callees:
 *     ?CheckAndReportError@@YAJJIZZ @ 0x1803D3D58 (-CheckAndReportError@@YAJJIZZ.c)
 */

__int64 __fastcall SharedConvertHResultToWinRTFileAPIError(int a1, __int64 a2, __int64 a3, void *a4)
{
  unsigned int v5; // ecx
  bool v6; // zf

  v5 = 0;
  if ( a1 >= 0 )
    return v5;
  if ( a1 >= -2147024864 )
  {
    if ( a1 <= -2147024863 )
      goto LABEL_8;
    if ( a1 <= -2144927706 )
      goto LABEL_9;
    if ( a1 <= -2144927704 )
    {
LABEL_8:
      CheckAndReportError(a1, 0LL, a3, a4);
    }
    else if ( a1 == -2144927198 )
    {
      CheckAndReportError(-2144927198, 0LL, a3, a4);
      return (unsigned int)a1;
    }
  }
LABEL_9:
  v5 = -2147024713;
  if ( a1 > -2147024751 )
  {
    if ( a1 > -2144927710 )
    {
      if ( a1 <= -2144927681 )
      {
        if ( a1 != -2144927681 )
        {
          if ( a1 <= -2144927708 )
            return (unsigned int)-2147024894;
          if ( a1 <= -2144927706 )
            goto LABEL_59;
          if ( a1 <= -2144927704 )
            return (unsigned int)-2147024891;
          if ( a1 != -2144927694 )
            goto LABEL_59;
          return (unsigned int)-2147024857;
        }
        return (unsigned int)-2147024877;
      }
      if ( a1 < -2144927232 )
        goto LABEL_59;
      if ( a1 <= -2144927231 || a1 == -2144927200 )
        return (unsigned int)a1;
      v6 = a1 == -2144927198;
    }
    else
    {
      if ( a1 >= -2144927711 )
        return (unsigned int)-2147024891;
      switch ( a1 )
      {
        case -2147024735:
          return (unsigned int)a1;
        case -2147024713:
          return v5;
        case -2147024690:
          return (unsigned int)a1;
        case -2147024674:
          return (unsigned int)-2147024809;
        case -2147024540:
          return (unsigned int)a1;
        case -2147024094:
          return (unsigned int)-2147024891;
        case -2147023673:
          return (unsigned int)a1;
      }
      v6 = a1 == -2147018887;
    }
LABEL_58:
    if ( v6 )
      return (unsigned int)a1;
    goto LABEL_59;
  }
  if ( a1 == -2147024751 )
    return (unsigned int)a1;
  if ( a1 <= -2147024882 )
  {
    if ( a1 == -2147024882 )
      return (unsigned int)a1;
    if ( a1 <= -2147287035 )
    {
      if ( a1 != -2147287035 )
      {
        if ( a1 == -2147483638 || a1 == -2147483634 || a1 == -2147467263 || a1 > -2147467262 && a1 <= -2147467259 )
          return (unsigned int)a1;
LABEL_59:
        v5 = -2147023674;
        if ( a1 != -2144927678 && a1 != -2147023674 && (unsigned int)(a1 + 2144927675) > 1 )
          return (unsigned int)a1;
        return v5;
      }
      return (unsigned int)-2147024891;
    }
    if ( a1 == -2147286960 )
      return v5;
    if ( a1 <= -2147024895 )
      goto LABEL_59;
    if ( a1 > -2147024893 )
    {
      if ( a1 != -2147024891 )
        goto LABEL_59;
      return (unsigned int)-2147024891;
    }
    return (unsigned int)-2147024894;
  }
  switch ( a1 )
  {
    case -2147024877:
      return (unsigned int)-2147024877;
    case -2147024864:
    case -2147024863:
      return (unsigned int)-2147024891;
    case -2147024857:
      return (unsigned int)-2147024857;
    case -2147024843:
      return (unsigned int)a1;
  }
  if ( a1 != -2147024816 )
  {
    if ( a1 == -2147024809 )
      return (unsigned int)a1;
    v6 = a1 == -2147024773;
    goto LABEL_58;
  }
  return v5;
}
