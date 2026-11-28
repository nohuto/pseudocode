/*
 * XREFs of IppLocalityUpdateInterfaceAddressConfig @ 0x1C008B364
 * Callers:
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C008B2A8 (IppLoadOrCreateLocationTableForNetwork.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C008C8A0 (IppNotifyInterfaceChange.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0095B74 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     McTemplateK0qsqqqq_EtwWriteTransfer @ 0x1C0153E9C (McTemplateK0qsqqqq_EtwWriteTransfer.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C0168DBC (IppLocalitySetManagedAddressConfig.c)
 */

char __fastcall IppLocalityUpdateInterfaceAddressConfig(__m128i *a1, __int64 a2, int a3)
{
  _UNKNOWN **v3; // rax
  char v4; // di
  char v7; // bp
  char v8; // al
  char v9; // al
  __m128i v11; // [rsp+50h] [rbp-28h]
  __int128 v12; // [rsp+60h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  v3 = &retaddr;
  v4 = 0;
  if ( *(_DWORD *)(a2 + 424) && (*(_BYTE *)(a2 + 408) & 2) == 0 )
  {
    v7 = _mm_cvtsi128_si32(a1[4]);
    v11 = a1[4];
    if ( (unsigned __int8)(v7 - 1) <= 0xFDu )
    {
      v9 = *(_BYTE *)(a2 + 409);
      if ( (v9 & 1) == 0 )
      {
        v4 = 1;
        *(_BYTE *)(a2 + 409) = v9 | 1;
        if ( dword_1C01FED64 == 1 && (byte_1C0206DA8 & 4) != 0 )
          McTemplateK0qsqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            *(_QWORD *)a2,
            a3,
            *(_DWORD *)(a2 + 8),
            (__int64)"ManagedAddressConfiguration",
            1,
            2,
            **(_DWORD **)a2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
      }
    }
    if ( (unsigned __int8)(v11.m128i_i8[1] - 1) <= 0xFDu )
    {
      v8 = *(_BYTE *)(a2 + 409);
      if ( (v8 & 2) == 0 )
      {
        v4 = 1;
        *(_BYTE *)(a2 + 409) = v8 | 2;
        if ( dword_1C01FED64 == 1 && (byte_1C0206DA8 & 4) != 0 )
          McTemplateK0qsqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL),
            *(_QWORD *)a2,
            *(_DWORD *)(a2 + 8),
            (__int64)"OtherStatefulConfiguration",
            1,
            2,
            **(_DWORD **)a2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 28LL));
      }
    }
    LOBYTE(v3) = *(_BYTE *)(a2 + 409);
    if ( ((unsigned __int8)v3 & 1) != 0 && v7 == -1 )
    {
      v12 = *(_OWORD *)(a2 + 928);
      IppLocalitySetManagedAddressConfig(&v12, a1);
      LOBYTE(v3) = *(_BYTE *)(a2 + 409);
    }
    if ( ((unsigned __int8)v3 & 2) != 0 && v11.m128i_i8[1] == -1 )
    {
      v12 = *(_OWORD *)(a2 + 928);
      LOBYTE(v3) = IppLocalitySetOtherStatefulAddressConfig(&v12, a1);
    }
    if ( v4 )
      LOBYTE(v3) = IppNotifyInterfaceChange(a2, 0, 0, 0, 19);
  }
  return (char)v3;
}
