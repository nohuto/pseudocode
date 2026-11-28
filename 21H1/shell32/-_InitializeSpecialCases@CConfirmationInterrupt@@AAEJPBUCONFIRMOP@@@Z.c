/*
 * XREFs of ?_InitializeSpecialCases@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z @ 0x69BD5557
 * Callers:
 *     ?_Initialize@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z @ 0x69BD52FA (-_Initialize@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AAEIPBUCONFIRMOP@@@Z @ 0x69BD4C99 (-_GetElevatedDescriptionResource@CConfirmationInterrupt@@AAEIPBUCONFIRMOP@@@Z.c)
 *     ?_GetFileOpFromSTGOP@@YGKW4STGOP@@@Z @ 0x69BD4F34 (-_GetFileOpFromSTGOP@@YGKW4STGOP@@@Z.c)
 */

int __thiscall CConfirmationInterrupt::_InitializeSpecialCases(CConfirmationInterrupt *this, char **a2)
{
  int v3; // edi
  unsigned int v4; // ebx
  int v5; // eax
  char *v6; // eax
  unsigned int FileOpFromSTGOP; // eax
  unsigned int v8; // ecx
  const struct _GUID *v10; // [esp+0h] [ebp-10h]
  const struct _GUID *v11; // [esp+0h] [ebp-10h]
  const struct _GUID *v12; // [esp+4h] [ebp-Ch]
  const struct _GUID *v13; // [esp+4h] [ebp-Ch]

  v3 = -2147467259;
  v4 = 0;
  while ( v3 < 0 )
  {
    if ( IsEqualGUID(v10, v12) )
    {
      if ( (*(_BYTE *)a2 & 0x40) != 0 )
      {
        *((_DWORD *)this + 7) = 13;
        *((_DWORD *)this + 9) = CConfirmationInterrupt::_GetElevatedDescriptionResource(
                                  (CConfirmationInterrupt *)a2,
                                  (const struct CONFIRMOP *)a2);
        v5 = 0;
      }
      else
      {
        *((_DWORD *)this + 7) = dword_69D418EC[v4];
        v6 = (char *)&unk_69D418F0;
        if ( a2[1] != (char *)2 )
          v6 = (char *)&unk_69D418F4;
        *((_DWORD *)this + 9) = *(_DWORD *)&v6[v4 * 4];
        v5 = dword_69D418F8[v4];
      }
      *((_DWORD *)this + 10) = v5;
      v3 = 0;
    }
    v4 += 5;
    if ( v4 >= 40 )
    {
      if ( v3 < 0 && (IsEqualGUID(v10, v12) || IsEqualGUID(v11, v13)) )
      {
        FileOpFromSTGOP = _GetFileOpFromSTGOP(a2[1]);
        *((_DWORD *)this + 7) = 28;
        v8 = 0;
        *((_DWORD *)this + 9) = FileOpFromSTGOP + 8 * (a2[2] != 0) + 17120;
        do
        {
          if ( v3 >= 0 )
            break;
          if ( a2[12] == (char *)dword_6988BCD8[v8] )
          {
            v3 = 0;
            *((_DWORD *)this + 7) = dword_6988BCDC[v8];
            *((_DWORD *)this + 9) = dword_6988BCE0[v8];
            *((_DWORD *)this + 10) = dword_6988BCE4[v8];
            *((_DWORD *)this + 11) = a2[12];
          }
          v8 += 4;
        }
        while ( v8 < 216 );
        if ( IsEqualGUID(v11, v13) )
          *((_DWORD *)this + 7) = 12;
        if ( v3 < 0 )
        {
          ShipAssert(2049, a2[12]);
          v3 = 0;
          *((_DWORD *)this + 11) = a2[12];
          *((_DWORD *)this + 10) = 16;
        }
      }
      return v3;
    }
  }
  return v3;
}
