/*
 * XREFs of ?_GetTimeRemainingText@CCheckDiskDialog@@AAEJ_KPAGI@Z @ 0x69A6BC9E
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69A6B060 (-_Callback@CCheckDiskDialog@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 * Callees:
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     __aullrem @ 0x699A80E0 (__aullrem.c)
 *     ?_FormatMessageFromId@@YAJHPAGKZZ @ 0x69A61840 (-_FormatMessageFromId@@YAJHPAGKZZ.c)
 *     ?GetGranularityForEstimate@@YG_K_K@Z @ 0x69A6BBB5 (-GetGranularityForEstimate@@YG_K_K@Z.c)
 */

unsigned int __thiscall CCheckDiskDialog::_GetTimeRemainingText(
        CCheckDiskDialog *this,
        unsigned __int64 a2,
        LPWSTR lpBuffer,
        unsigned int a4)
{
  WCHAR *v4; // ecx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned int v7; // ebx
  unsigned int v8; // edi
  unsigned int v9; // esi
  unsigned int v10; // eax
  unsigned int v12; // [esp+Ch] [ebp-Ch]
  int v13; // [esp+14h] [ebp-4h]

  v4 = lpBuffer;
  *lpBuffer = 0;
  if ( a2 >= 0x1388 )
  {
    LODWORD(v6) = GetGranularityForEstimate(a2);
    v5 = (a2 + v6 - (v6 >> 1) - 1 - (a2 + v6 - (v6 >> 1) - 1) % v6) / 0x3E8;
    v4 = lpBuffer;
  }
  else
  {
    LODWORD(v5) = 5;
  }
  v13 = v5;
  v7 = (unsigned int)v5 % 0x3C;
  v8 = (unsigned int)v5 / 0x3C;
  v9 = (unsigned int)v5 / 0x3C % 0x3C;
  v12 = (unsigned int)v5 / 0x3C / 0x3C;
  v10 = v12 / 0x18;
  if ( v12 / 0x18 > 1 )
    return _FormatMessageFromId(0x70CAu, v4, 0xAAu, v10);
  if ( v10 == 1 )
    return _FormatMessageFromId(0x70C9u, v4, 0xAAu, 1);
  if ( v12 <= 1 )
  {
    if ( v12 == 1 )
    {
      if ( v9 )
        return _FormatMessageFromId(0x70CEu, v4, 0xAAu, 1, v9);
      else
        return _FormatMessageFromId(0x70CBu, v4, 0xAAu);
    }
    else if ( v8 <= 1 )
    {
      if ( v8 == 1 )
      {
        if ( v7 )
          return _FormatMessageFromId(0x70D1u, v4, 0xAAu, 1, v7);
        else
          return _FormatMessageFromId(0x70D2u, v4, 0xAAu, 60);
      }
      else
      {
        return _FormatMessageFromId(0x70D2u, v4, 0xAAu, v13);
      }
    }
    else if ( v7 )
    {
      return _FormatMessageFromId(0x70D0u, v4, 0xAAu, v8, v7);
    }
    else
    {
      return _FormatMessageFromId(0x70CFu, v4, 0xAAu, v8);
    }
  }
  else if ( v9 )
  {
    return _FormatMessageFromId(0x70CDu, v4, 0xAAu, v12, v9);
  }
  else
  {
    return _FormatMessageFromId(0x70CCu, v4, 0xAAu, v12);
  }
}
