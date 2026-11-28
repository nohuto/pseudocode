/*
 * XREFs of ?SharedConvertHResultToWinRTFileAPIError@@YGJJIIPAX@Z @ 0x103B3143
 * Callers:
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YGJJ_NIIPAX@Z @ 0x103B308B (-SharedConvertHResultToOpportunisticWinRTFileAPIError@@YGJJ_NIIPAX@Z.c)
 * Callees:
 *     ?CheckAndReportError@@YAJJIZZ @ 0x103B0892 (-CheckAndReportError@@YAJJIZZ.c)
 *     ?IsUnavailablePlaceholderError@@YG_NJ@Z @ 0x103B1E72 (-IsUnavailablePlaceholderError@@YG_NJ@Z.c)
 */

int __userpurge SharedConvertHResultToWinRTFileAPIError@<eax>(
        int a1@<ecx>,
        int a2,
        unsigned int a3,
        unsigned int a4,
        void *a5)
{
  int result; // eax
  bool v7; // zf

  if ( a1 >= 0 )
    return 0;
  if ( a1 >= -2147024864 )
  {
    if ( a1 <= -2147024863 )
      goto LABEL_12;
    if ( a1 <= -2144927706 )
      goto LABEL_13;
    if ( a1 <= -2144927704 )
    {
LABEL_12:
      CheckAndReportError(a1, 0);
    }
    else if ( a1 == -2144927198 )
    {
      CheckAndReportError(-2144927198, 0);
      return a1;
    }
  }
LABEL_13:
  result = -2147024713;
  if ( a1 > -2147024751 )
  {
    if ( a1 > -2144927710 )
    {
      if ( a1 <= -2144927681 )
      {
        if ( a1 != -2144927681 )
        {
          if ( a1 <= -2144927708 )
            return -2147024894;
          if ( a1 <= -2144927706 )
            goto LABEL_66;
          if ( a1 <= -2144927704 )
            return -2147024891;
          if ( a1 != -2144927694 )
            goto LABEL_66;
          return -2147024857;
        }
        return -2147024877;
      }
      if ( a1 < -2144927232 )
        goto LABEL_66;
      if ( a1 <= -2144927231 || a1 == -2144927200 )
        return a1;
      v7 = a1 == -2144927198;
    }
    else
    {
      if ( a1 >= -2144927711 )
        return -2147024891;
      if ( a1 <= -2147024540 )
      {
        switch ( a1 )
        {
          case -2147024540:
          case -2147024735:
            return a1;
          case -2147024713:
            return result;
          case -2147024690:
            return a1;
          case -2147024674:
            return -2147024809;
        }
        goto LABEL_66;
      }
      if ( a1 == -2147024094 )
        return -2147024891;
      if ( a1 == -2147023673 )
        return a1;
      v7 = a1 == -2147018887;
    }
LABEL_65:
    if ( v7 )
      return a1;
    goto LABEL_66;
  }
  if ( a1 == -2147024751 )
    return a1;
  if ( a1 > -2147024882 )
  {
    if ( a1 <= -2147024843 )
    {
      if ( a1 == -2147024843 )
        return a1;
      if ( a1 != -2147024877 )
      {
        if ( a1 == -2147024864 || a1 == -2147024863 )
          return -2147024891;
        if ( a1 != -2147024857 )
          goto LABEL_66;
        return -2147024857;
      }
      return -2147024877;
    }
    if ( a1 == -2147024816 )
      return result;
    if ( a1 == -2147024809 )
      return a1;
    v7 = a1 == -2147024773;
    goto LABEL_65;
  }
  if ( a1 == -2147024882 )
    return a1;
  if ( a1 <= -2147287035 )
  {
    if ( a1 != -2147287035 )
    {
      if ( a1 == -2147483638 || a1 == -2147483634 || a1 == -2147467263 || a1 > -2147467262 && a1 <= -2147467259 )
        return a1;
      goto LABEL_66;
    }
    return -2147024891;
  }
  if ( a1 == -2147286960 )
    return result;
  if ( a1 <= -2147024895 )
    goto LABEL_66;
  if ( a1 <= -2147024893 )
    return -2147024894;
  if ( a1 == -2147024891 )
    return -2147024891;
LABEL_66:
  if ( !IsUnavailablePlaceholderError((void *)a1) )
    return a1;
  return -2147023674;
}
