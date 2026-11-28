/*
 * XREFs of ?MapImapiDriveProfilesToHWDDC@@YGKPAW4_IMAPI_PROFILE_TYPE@@K@Z @ 0x69A2A3F1
 * Callers:
 *     ?_GetDiscRecorderInfo@CCDBurn@@CGJPAUIDiscRecorder2@@PAKPAH@Z @ 0x69A2FEF2 (-_GetDiscRecorderInfo@CCDBurn@@CGJPAUIDiscRecorder2@@PAKPAH@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall MapImapiDriveProfilesToHWDDC(int a1, unsigned int a2)
{
  unsigned int result; // eax
  unsigned int i; // esi
  int v5; // ecx
  int v6; // ecx
  bool v7; // zf
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx

  result = 0;
  for ( i = 0; i < a2; ++i )
  {
    v5 = *(_DWORD *)(a1 + 4 * i);
    if ( v5 > 26 )
    {
      if ( v5 > 42 )
      {
        if ( v5 == 43 )
        {
          result |= 0x4000u;
        }
        else if ( v5 == 64 )
        {
          result |= 0x100000u;
        }
        else if ( v5 > 64 )
        {
          if ( v5 <= 66 )
          {
            result |= 0x200000u;
          }
          else if ( v5 == 67 )
          {
            result |= 0x400000u;
          }
        }
        continue;
      }
      if ( v5 == 42 )
      {
        result |= 0x8000u;
      }
      else
      {
        v10 = v5 - 27;
        if ( v10 )
        {
          v8 = v10 - 5;
          v7 = v8 == 0;
LABEL_8:
          if ( v7 )
          {
            result |= 1u;
          }
          else
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              if ( v9 == 1 )
                result |= 4u;
            }
            else
            {
              result |= 2u;
            }
          }
          continue;
        }
        result |= 0x100u;
      }
    }
    else
    {
      if ( v5 == 26 )
      {
        result |= 0x200u;
        continue;
      }
      if ( v5 > 16 )
      {
        if ( v5 == 17 )
        {
          result |= 0x20u;
          continue;
        }
        if ( v5 != 18 )
        {
          if ( v5 <= 20 )
          {
            result |= 0x40u;
          }
          else if ( v5 <= 22 )
          {
            result |= 0x1000u;
          }
          continue;
        }
        goto LABEL_19;
      }
      if ( v5 != 16 )
      {
        v6 = v5 - 2;
        if ( v6 )
        {
          v8 = v6 - 6;
          v7 = v8 == 0;
          goto LABEL_8;
        }
LABEL_19:
        result |= 0x80u;
        continue;
      }
      result |= 0x10u;
    }
  }
  return result;
}
