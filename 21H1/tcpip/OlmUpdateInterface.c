/*
 * XREFs of OlmUpdateInterface @ 0x1C0086EF4
 * Callers:
 *     TcpNlClientUpdateInterface @ 0x1C0086ED0 (TcpNlClientUpdateInterface.c)
 * Callees:
 *     OlmProcessRscStateChange @ 0x1C00870E0 (OlmProcessRscStateChange.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1C00FAF24 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     OlmDisableRscOnInterface @ 0x1C00FB5E0 (OlmDisableRscOnInterface.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C00FCA58 (OlmTryToEnableRscOnInterface.c)
 */

__int64 __fastcall OlmUpdateInterface(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int16 v9; // ax
  unsigned int v10; // eax
  KIRQL v11; // bp
  unsigned int v12; // r8d
  int v13; // edx
  __int64 v14; // rax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  int v18; // edx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v5 = *(_QWORD *)(a2 + 24);
  if ( !v5 )
    return result;
  (*((void (__fastcall **)(_QWORD, bool))TcpRssControl + 2))(*(unsigned int *)(v5 + 100), (unsigned int)(a4 - 1) > 1);
  v9 = *(_WORD *)(a1 + 24);
  if ( v9 == 2 )
  {
    *(_OWORD *)(v5 + 168) = *(_OWORD *)*(_QWORD *)(a3 + 16);
    if ( *(_DWORD *)(v5 + 168) )
    {
      if ( *(_DWORD *)(v5 + 176) < 2u )
        *(_DWORD *)(v5 + 176) = 2;
      v17 = *(_DWORD *)(v5 + 172);
      if ( v17 >= 0x5A )
      {
        if ( v17 + 260 > 0xFFFF )
          *(_DWORD *)(v5 + 172) = 65275;
      }
      else
      {
        *(_DWORD *)(v5 + 172) = 0;
      }
    }
    else
    {
      *(_OWORD *)(v5 + 168) = 0LL;
    }
    v14 = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(v5 + 184) = *(_QWORD *)v14;
    v15 = *(_DWORD *)(v14 + 8);
    *(_DWORD *)(v5 + 192) = v15;
    if ( *(_DWORD *)(v5 + 184) )
    {
      if ( v15 < 2 )
        *(_DWORD *)(v5 + 192) = 2;
      v16 = *(_DWORD *)(v5 + 188);
      if ( v16 < 0x5A )
      {
        *(_DWORD *)(v5 + 188) = 0;
      }
      else if ( v16 + 260 > 0x7FFF8 )
      {
        *(_DWORD *)(v5 + 188) = 524020;
      }
    }
    else
    {
      *(_QWORD *)(v5 + 184) = 0LL;
      *(_DWORD *)(v5 + 192) = 0;
    }
  }
  else if ( v9 == 23 )
  {
    *(_OWORD *)(v5 + 196) = *(_OWORD *)(*(_QWORD *)(a3 + 24) + 12LL);
    if ( *(_DWORD *)(v5 + 196) )
    {
      if ( *(_DWORD *)(v5 + 204) < 2u )
        *(_DWORD *)(v5 + 204) = 2;
      v10 = *(_DWORD *)(v5 + 200);
      if ( v10 < 0x46 )
      {
        *(_DWORD *)(v5 + 200) = 0;
      }
      else if ( v10 + 260 > 0x7FFF8 )
      {
        *(_DWORD *)(v5 + 200) = 524020;
      }
    }
    else
    {
      *(_OWORD *)(v5 + 196) = 0LL;
    }
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 24));
  v12 = *(_DWORD *)(v5 + 216);
  v13 = *(unsigned __int8 *)(a3 + 8);
  if ( *(_WORD *)(a1 + 24) == 2 )
  {
    if ( ((v12 >> 9) & 1) == v13 )
      goto LABEL_12;
    v18 = ((unsigned __int16)v12 ^ (unsigned __int16)((_WORD)v13 << 9)) & 0x200;
LABEL_38:
    *(_DWORD *)(v5 + 216) = v12 ^ v18;
    if ( *(_BYTE *)(a3 + 8) )
      OlmDisableRscOnInterface(v5, 7LL);
    else
      OlmTryToEnableRscOnInterface(v5);
    if ( dword_1C01FECA4 == 1 && (byte_1C0206C41 & 0x40) != 0 )
      McTemplateK0qqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_INTERFACE_RSC_STATE_CHANGE,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        *(_DWORD *)(v5 + 100),
        (*(_DWORD *)(v5 + 216) & 0x80) != 0,
        *(_DWORD *)(v5 + 148),
        BYTE1(*(_DWORD *)(v5 + 216)) & 1,
        *(_DWORD *)(v5 + 152),
        3);
    goto LABEL_12;
  }
  if ( ((v12 >> 10) & 1) != v13 )
  {
    v18 = ((unsigned __int16)v12 ^ (unsigned __int16)((_WORD)v13 << 10)) & 0x400;
    goto LABEL_38;
  }
LABEL_12:
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 24), v11);
  result = *(unsigned int *)(v5 + 104);
  if ( (result & 1) == 0 )
  {
    result = 156LL;
    if ( *(_WORD *)(*(_QWORD *)(a2 + 48) + 90LL) >= 0x9Cu && *(_BYTE *)(*(_QWORD *)(a2 + 48) + 89LL) >= 3u )
      return OlmProcessRscStateChange(v5);
  }
  return result;
}
