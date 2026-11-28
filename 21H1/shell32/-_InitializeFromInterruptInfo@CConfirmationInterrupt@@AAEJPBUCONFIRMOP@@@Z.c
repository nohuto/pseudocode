/*
 * XREFs of ?_InitializeFromInterruptInfo@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z @ 0x69BD54B0
 * Callers:
 *     ?_Initialize@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z @ 0x69BD52FA (-_Initialize@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AAEIPBUCONFIRMOP@@@Z @ 0x69BD4C99 (-_GetElevatedDescriptionResource@CConfirmationInterrupt@@AAEIPBUCONFIRMOP@@@Z.c)
 */

int __thiscall CConfirmationInterrupt::_InitializeFromInterruptInfo(
        CConfirmationInterrupt *this,
        const struct CONFIRMOP *a2)
{
  int v3; // ebx
  unsigned int i; // edi
  int v5; // eax
  const struct CONFIRMOP *v6; // ecx
  unsigned int ElevatedDescriptionResource; // eax
  int v8; // eax
  int v9; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-Ch]
  const struct _GUID *v12; // [esp+4h] [ebp-8h]

  v3 = -2147467259;
  for ( i = 0; i < 232; i += 4 )
  {
    if ( v3 >= 0 )
      break;
    v5 = IsEqualGUID(v11, v12);
    v6 = a2;
    if ( v5 )
    {
      if ( (*(_BYTE *)a2 & 0x40) != 0 )
      {
        *((_DWORD *)this + 7) = 13;
        ElevatedDescriptionResource = CConfirmationInterrupt::_GetElevatedDescriptionResource(a2, a2);
        v6 = a2;
        *((_DWORD *)this + 9) = ElevatedDescriptionResource;
        v8 = 0;
      }
      else
      {
        *((_DWORD *)this + 7) = dword_69D4154C[i];
        *((_DWORD *)this + 9) = dword_69D41550[i];
        v8 = dword_69D41554[i];
      }
      *((_DWORD *)this + 10) = v8;
      if ( (*(_BYTE *)v6 & 0x20) == 0 )
      {
        v9 = 0;
        while ( *((_DWORD *)this + 7) != dword_6988BCB0[2 * v9] )
        {
          if ( (unsigned int)++v9 >= 5 )
            goto LABEL_13;
        }
        *((_DWORD *)this + 7) = dword_6988BCB4[2 * v9];
      }
LABEL_13:
      v3 = 0;
    }
  }
  return v3;
}
