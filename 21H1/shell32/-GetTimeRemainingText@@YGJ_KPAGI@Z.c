/*
 * XREFs of ?GetTimeRemainingText@@YGJ_KPAGI@Z @ 0x69BBFAD7
 * Callers:
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AAEJXZ @ 0x69B2C671 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AAEJXZ.c)
 *     ?GetTimeRemaining@CProgressTimer@@UAGJPAGIPA_K@Z @ 0x69BBFA90 (-GetTimeRemaining@CProgressTimer@@UAGJPAGIPA_K@Z.c)
 * Callees:
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     __aullrem @ 0x699A80E0 (__aullrem.c)
 *     ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840 (-_FormatMessageFromId@@YAJHPAGKZZ.c)
 *     ?GetGranularityForEstimate@@YG_K_K@Z @ 0x69A6BBB5 (-GetGranularityForEstimate@@YG_K_K@Z.c)
 */

unsigned int __userpurge GetTimeRemainingText@<eax>(
        DWORD a1@<edx>,
        WCHAR *a2@<ecx>,
        unsigned __int64 a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  DWORD v5; // ebx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned int v8; // esi
  unsigned int v9; // edi
  unsigned int v10; // eax
  unsigned int v12; // [esp+Ch] [ebp-10h]
  int v14; // [esp+14h] [ebp-8h]
  WCHAR *v15; // [esp+18h] [ebp-4h]
  unsigned int v16; // [esp+18h] [ebp-4h]

  v15 = a2;
  v5 = a1;
  *a2 = 0;
  if ( a3 >= 0x1388 )
  {
    LODWORD(v7) = GetGranularityForEstimate(a3);
    v6 = (a3 + v7 - (v7 >> 1) - 1 - (a3 + v7 - (v7 >> 1) - 1) % v7) / 0x3E8;
    a2 = v15;
    v5 = a1;
  }
  else
  {
    LODWORD(v6) = 5;
  }
  v14 = v6;
  v16 = (unsigned int)v6 % 0x3C;
  v8 = (unsigned int)v6 / 0x3C;
  v9 = (unsigned int)v6 / 0x3C % 0x3C;
  v12 = (unsigned int)v6 / 0x3C / 0x3C;
  v10 = v12 / 0x18;
  if ( v12 / 0x18 > 1 )
    return _FormatMessageFromId(0x80A1u, a2, v5, v10);
  if ( v10 == 1 )
    return _FormatMessageFromId(0x80A0u, a2, v5, 1);
  if ( v12 <= 1 )
  {
    if ( v12 == 1 )
    {
      if ( v9 )
        return _FormatMessageFromId(0x80A7u, a2, v5, 1, v9);
      else
        return _FormatMessageFromId(0x80A2u, a2, v5);
    }
    else if ( v8 <= 1 )
    {
      if ( v8 == 1 )
      {
        if ( v16 )
          return _FormatMessageFromId(0x80ABu, a2, v5, 1, v16);
        else
          return _FormatMessageFromId(0x80AAu, a2, v5);
      }
      else
      {
        return _FormatMessageFromId(0x80ADu, a2, v5, v14);
      }
    }
    else if ( v16 )
    {
      return _FormatMessageFromId(0x80A9u, a2, v5, v8, v16);
    }
    else
    {
      return _FormatMessageFromId(0x80A8u, a2, v5, v8);
    }
  }
  else if ( v9 )
  {
    return _FormatMessageFromId(0x80A5u, a2, v5, v12, v9);
  }
  else
  {
    return _FormatMessageFromId(0x80A3u, a2, v5, v12);
  }
}
