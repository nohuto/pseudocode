/*
 * XREFs of BuildEnumConditions @ 0x1C002CE44
 * Callers:
 *     IsLayerBypassAllowed @ 0x1C001CA0C (IsLayerBypassAllowed.c)
 *     FindPermittedPorts @ 0x1C002C678 (FindPermittedPorts.c)
 *     AleCacheAcceptBypass @ 0x1C006C554 (AleCacheAcceptBypass.c)
 *     AleCacheConnectBypass @ 0x1C0086124 (AleCacheConnectBypass.c)
 * Callees:
 *     GetSecurityAttributeFqbnValueField @ 0x1C002D124 (GetSecurityAttributeFqbnValueField.c)
 *     GetProtocolField @ 0x1C002D160 (GetProtocolField.c)
 *     GetFlagsField @ 0x1C002D1B0 (GetFlagsField.c)
 *     GetLocalPortField @ 0x1C0030504 (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C0097EB0 (GetLocalAddressField.c)
 *     GetLocalAddressTypeField @ 0x1C012AD3C (GetLocalAddressTypeField.c)
 *     GetRemotePortField @ 0x1C012AED8 (GetRemotePortField.c)
 *     GetLocalInterfaceField @ 0x1C013FF14 (GetLocalInterfaceField.c)
 */

_DWORD *__fastcall BuildEnumConditions(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int16 a8,
        __int16 a9,
        char a10,
        int a11,
        char a12,
        __int64 a13,
        _DWORD *a14)
{
  __int64 v16; // rdx
  unsigned int v17; // r11d
  __int64 v18; // rcx
  __int16 FlagsField; // ax
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // r11d
  __int16 ProtocolField; // ax
  __int64 v24; // r9
  int v25; // r10d
  int v26; // r11d
  __int64 v27; // r11
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int16 SecurityAttributeFqbnValueField; // ax
  int v32; // r11d
  __int64 v33; // r8
  __int64 v34; // r9
  _DWORD *result; // rax
  __int16 LocalPortField; // ax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // r11d
  __int16 v41; // ax
  __int64 v42; // rcx
  __int16 v43; // ax
  unsigned int v44; // r8d
  __int64 v45; // r9
  __int16 LocalAddressField; // ax
  __int64 v47; // r9
  __int16 RemotePortField; // ax
  __int64 v49; // r8
  int v50; // r11d
  __int16 LocalAddressTypeField; // ax
  __int64 v52; // r8
  int v53; // r11d
  __int16 LocalInterfaceField; // ax
  __int64 v55; // rdx
  __int64 v56; // rax
  int v57; // r11d
  int v58; // r10d
  int v59; // r10d
  int v60; // r10d
  int v61; // r10d

  *(_WORD *)a13 = 0;
  *(_DWORD *)(a13 + 8) = 12;
  *(_QWORD *)(a13 + 16) = a2;
  *(_DWORD *)(a13 + 4) = 0;
  *(_QWORD *)(a13 + 40) = a3;
  *(_WORD *)(a13 + 24) = 1;
  *(_DWORD *)(a13 + 32) = 16;
  *(_DWORD *)(a13 + 28) = 0;
  v16 = 36LL;
  v17 = 2;
  v18 = 38LL;
  if ( a1 != 36 )
  {
    if ( a1 == 38 )
      goto LABEL_3;
    if ( a1 != 44 )
    {
      if ( a1 != 46 )
        goto LABEL_6;
LABEL_3:
      if ( a6 && **(_QWORD **)(a6 + 16) )
      {
        LocalAddressField = GetLocalAddressField(a1, 36LL, 44LL);
        *(_WORD *)(v47 + 48) = LocalAddressField;
        v17 = 3;
        *(_DWORD *)(v47 + 52) = 0;
        *(_DWORD *)(v47 + 56) = 11;
        *(_QWORD *)(v47 + 64) = **(_QWORD **)(a6 + 16);
        v18 = 38LL;
      }
      if ( a1 == 38 )
        goto LABEL_5;
      goto LABEL_6;
    }
  }
  if ( a6 )
  {
    v43 = GetLocalAddressField(a1, 36LL, ***(unsigned int ***)(a6 + 16));
    *(_DWORD *)(v45 + 64) = _byteswap_ulong(v44);
    v17 = 3;
    *(_WORD *)(v45 + 48) = v43;
    v16 = 36LL;
    *(_DWORD *)(v45 + 52) = 0;
    *(_DWORD *)(v45 + 56) = 3;
  }
  if ( a1 == 36 )
  {
    v18 = 36LL;
LABEL_5:
    FlagsField = GetFlagsField(v18, v16, 3LL * v17);
    *(_DWORD *)(v21 + 8 * v20 + 16) = 8;
    v17 = v22 + 1;
    *(_DWORD *)(v21 + 8 * v20 + 8) = 3;
    *(_DWORD *)(v21 + 8 * v20 + 4) = 0;
    *(_WORD *)(v21 + 8 * v20) = FlagsField;
  }
LABEL_6:
  ProtocolField = GetProtocolField(a1, v16, 3LL * v17);
  v27 = (unsigned int)(v26 + 1);
  *(_WORD *)(v24 + 8 * v28) = ProtocolField;
  *(_DWORD *)(v24 + 8 * v28 + 8) = 1;
  *(_BYTE *)(v24 + 8 * v28 + 16) = a7;
  *(_DWORD *)(v24 + 8 * v28 + 4) = 0;
  if ( a1 == 44 || a1 == 46 )
  {
    LocalPortField = GetLocalPortField(a1);
    *(_WORD *)(v24 + 8 * v39) = LocalPortField;
    *(_DWORD *)(v24 + 8 * v39 + 8) = 2;
    if ( a7 == 1 || a7 == 58 )
      v41 = a8;
    else
      v41 = __ROR2__(a8, 8);
    v27 = (unsigned int)(v40 + 1);
    *(_WORD *)(v24 + 8 * v39 + 16) = v41;
    *(_DWORD *)(v24 + 8 * v39 + 4) = 0;
    if ( a6 )
    {
      LocalAddressTypeField = GetLocalAddressTypeField(v38, v37, 3 * v27);
      *(_WORD *)(v24 + 8 * v52) = LocalAddressTypeField;
      v27 = (unsigned int)(v53 + 1);
      *(_DWORD *)(v24 + 8 * v52 + 8) = 1;
      *(_BYTE *)(v24 + 8 * v52 + 16) = *(_BYTE *)(a6 + 24);
      *(_DWORD *)(v24 + 8 * v52 + 4) = 0;
      if ( !a12 )
      {
        LocalInterfaceField = GetLocalInterfaceField(a1, 3 * v27);
        *(_WORD *)(v24 + 8 * v55) = LocalInterfaceField;
        *(_DWORD *)(v24 + 8 * v55 + 8) = 4;
        v56 = *(_QWORD *)(a6 + 8) + 16LL;
        *(_DWORD *)(v24 + 8 * v55 + 4) = 0;
        *(_QWORD *)(v24 + 8 * v55 + 16) = v56;
        v27 = (unsigned int)(v57 + 1);
      }
    }
    if ( a10 )
    {
      v42 = 3 * v27;
      *(_WORD *)(v24 + 8 * v42) = 12;
      v27 = (unsigned int)(v27 + 1);
      *(_DWORD *)(v24 + 8 * v42 + 8) = 3;
      *(_DWORD *)(v24 + 8 * v42 + 16) = a11;
      *(_DWORD *)(v24 + 8 * v42 + 4) = 0;
    }
  }
  else if ( a1 == 48 || a1 == 50 )
  {
    RemotePortField = GetRemotePortField(a1, 46LL, 3 * v27);
    *(_WORD *)(v24 + 8 * v49) = RemotePortField;
    *(_WORD *)(v24 + 8 * v49 + 16) = __ROR2__(a9, 8);
    v27 = (unsigned int)(v50 + 1);
    *(_DWORD *)(v24 + 8 * v49 + 8) = 2;
    *(_DWORD *)(v24 + 8 * v49 + 4) = 0;
  }
  if ( v25 > 54 )
  {
    v58 = v25 - 62;
    if ( !v58 || (v59 = v58 - 1) == 0 )
    {
      v29 = 8LL;
      goto LABEL_14;
    }
    v60 = v59 - 1;
    if ( !v60 || (v61 = v60 - 1) == 0 )
    {
      v29 = 10LL;
      goto LABEL_14;
    }
    if ( (unsigned int)(v61 - 1) >= 2 )
    {
      v29 = 7LL;
      goto LABEL_14;
    }
    goto LABEL_51;
  }
  if ( v25 == 54 )
    goto LABEL_43;
  if ( v25 != 38 && v25 != 36 )
  {
    if ( v25 == 44 )
    {
LABEL_22:
      v29 = 32LL;
      goto LABEL_14;
    }
    if ( v25 != 40 && v25 != 42 )
    {
      if ( v25 == 46 )
        goto LABEL_22;
      if ( v25 == 48 || v25 == 50 )
      {
        v29 = 33LL;
        goto LABEL_14;
      }
LABEL_43:
      v29 = 17LL;
      goto LABEL_14;
    }
LABEL_51:
    v29 = 11LL;
    goto LABEL_14;
  }
  v29 = 13LL;
LABEL_14:
  v30 = 3 * v27;
  *(_WORD *)(v24 + 8 * v30) = v29;
  *(_DWORD *)(v24 + 8 * v30 + 8) = 13;
  *(_QWORD *)(v24 + 8 * v30 + 16) = a4;
  *(_DWORD *)(v24 + 8 * v30 + 4) = 0;
  SecurityAttributeFqbnValueField = GetSecurityAttributeFqbnValueField(a1, v29, 3LL * (unsigned int)(v27 + 1));
  *(_WORD *)(v34 + 8 * v33) = SecurityAttributeFqbnValueField;
  *(_QWORD *)(v34 + 8 * v33 + 16) = a5;
  result = a14;
  *(_DWORD *)(v34 + 8 * v33 + 8) = 12;
  *(_DWORD *)(v34 + 8 * v33 + 4) = 0;
  *a14 = v32 + 1;
  return result;
}
