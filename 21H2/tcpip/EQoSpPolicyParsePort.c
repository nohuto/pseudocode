/*
 * XREFs of EQoSpPolicyParsePort @ 0x1C0230198
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C0231630 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     EQoSValidatePortString @ 0x1C014B614 (EQoSValidatePortString.c)
 *     WPP_SF_lS @ 0x1C014BBA8 (WPP_SF_lS.c)
 *     EQoSpPolicyConvertAndValidatePortNumber @ 0x1C022F630 (EQoSpPolicyConvertAndValidatePortNumber.c)
 */

__int64 __fastcall EQoSpPolicyParsePort(__int64 a1, WCHAR *a2, __int64 a3, char a4)
{
  int v4; // edi
  unsigned __int16 v6; // cx
  unsigned __int16 v9; // r10
  PDEVICE_OBJECT v10; // rcx
  unsigned __int16 v11; // dx
  _WORD *v12; // r14
  unsigned __int16 v14; // [rsp+30h] [rbp-38h] BYREF
  _WORD *v15; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 v16; // [rsp+80h] [rbp+18h] BYREF

  v4 = a3;
  v14 = 0;
  v15 = 0LL;
  v6 = 0;
  v16 = 0;
  v9 = 0;
  if ( (unsigned int)a3 > 0x18 || (a3 & 1) != 0 || (unsigned int)a3 < 4 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v11 = 36;
    goto LABEL_50;
  }
  if ( a2[((unsigned __int64)(unsigned int)a3 >> 1) - 1] )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v11 = 37;
LABEL_50:
    WPP_SF_lS(*((_QWORD *)v10 + 3), v11, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
    return 3221225485LL;
  }
  if ( *a2 == 42 )
  {
    if ( (_DWORD)a3 != 4 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v11 = 38;
      goto LABEL_50;
    }
  }
  else
  {
    if ( !EQoSValidatePortString(a2, &v15) )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v11 = 39;
      goto LABEL_50;
    }
    v12 = v15;
    if ( v15 )
    {
      *v15 = 0;
      if ( !EQoSpPolicyConvertAndValidatePortNumber(a2, (_DWORD)v12 - (_DWORD)a2 + 2, &v16) )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v11 = 41;
        goto LABEL_50;
      }
      *v12 = 58;
      if ( !EQoSpPolicyConvertAndValidatePortNumber(v12 + 1, v4 - ((_DWORD)v12 - (_DWORD)a2 + 2), &v14) )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v11 = 42;
        goto LABEL_50;
      }
      v6 = v16;
      v9 = v14;
      if ( v16 > v14 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v11 = 43;
        goto LABEL_50;
      }
    }
    else
    {
      if ( !EQoSpPolicyConvertAndValidatePortNumber(a2, v4, &v16) )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
        {
          return 3221225485LL;
        }
        v11 = 40;
        goto LABEL_50;
      }
      v6 = v16;
      v9 = v16;
    }
  }
  if ( a4 )
  {
    *(_WORD *)(a1 + 132) = v6;
    *(_WORD *)(a1 + 134) = v9;
  }
  else
  {
    *(_WORD *)(a1 + 136) = v6;
    *(_WORD *)(a1 + 138) = v9;
  }
  return 0LL;
}
