/*
 * XREFs of NtfsInitializeFcbAndStdInfo @ 0x1C0130DA8
 * Callers:
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191EB0 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsSetTunneledData @ 0x1C00FE3C4 (NtfsSetTunneledData.c)
 *     NtfsEffectiveMode @ 0x1C0130D00 (NtfsEffectiveMode.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0131E10 (NtfsCreateAttributeWithValue.c)
 */

void __fastcall NtfsInitializeFcbAndStdInfo(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        unsigned int *a8,
        char a9,
        __int64 a10,
        __int64 a11,
        _QWORD *a12)
{
  KPROCESSOR_MODE v16; // al
  int v17; // ecx
  int v18; // eax
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r8
  PVOID v26[12]; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v27[10]; // [rsp+B0h] [rbp-88h] BYREF

  memset(v27, 0, 0x48uLL);
  memset(v26, 0, 0x58uLL);
  if ( a9 || (v16 = NtfsEffectiveMode(*(_QWORD *)(a1 + 104)), v17 = 1716519, !v16) )
    v17 = 5910823;
  v18 = v17 & a7;
  if ( a3 )
    v18 |= 0x10000000u;
  if ( a4 )
    v18 |= 0x20000000u;
  if ( a5 )
    v18 |= 0x800u;
  if ( a6 )
    v18 |= 0x200u;
  *(_DWORD *)(a2 + 176) = v18;
  v19 = MEMORY[0xFFFFF78000000014];
  if ( a11 )
    NtfsSetTunneledData(a1, a2, a11);
  else
    *(_QWORD *)(a2 + 128) = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)(a2 + 136) = v19;
  *(_QWORD *)(a2 + 144) = v19;
  *(_QWORD *)(a2 + 152) = v19;
  v20 = v19;
  v21 = v19;
  if ( a12 )
  {
    if ( (__int64)*a12 > 0 )
      *(_QWORD *)(a2 + 128) = *a12;
    v23 = a12[1];
    v20 = v19;
    if ( v23 > 0 )
    {
      *(_QWORD *)(a2 + 152) = v23;
      v20 = v23;
    }
    v24 = a12[2];
    v21 = v19;
    if ( v24 > 0 )
    {
      *(_QWORD *)(a2 + 136) = v24;
      v21 = v24;
    }
    v25 = a12[3];
    if ( v25 > 0 )
    {
      *(_QWORD *)(a2 + 144) = v25;
      v19 = v25;
    }
  }
  *(_QWORD *)(a2 + 192) = v20;
  *(_QWORD *)(a2 + 160) = 0LL;
  *(_QWORD *)(a2 + 168) = 0LL;
  if ( a8 )
  {
    v22 = *a8;
    if ( (*a8 & 1) != 0 )
    {
      *(_DWORD *)(a2 + 16) |= 0x400u;
      v22 = *a8;
    }
    *(_BYTE *)(a2 + 36) = (v22 >> 4) & 3;
    *(_BYTE *)(a2 + 37) = BYTE1(*a8) & 0xF;
  }
  v27[0] = *(_QWORD *)(a2 + 128);
  v27[1] = v21;
  v27[2] = v19;
  v27[3] = v20;
  LODWORD(v27[4]) = *(_DWORD *)(a2 + 176);
  if ( a8 )
    LODWORD(v27[5]) = *a8;
  LODWORD(v27[6]) = *(_DWORD *)(a2 + 256);
  HIDWORD(v27[6]) = *(_DWORD *)(a2 + 272);
  v27[8] = *(_QWORD *)(a2 + 280);
  *(_DWORD *)(a2 + 4) |= 0x800u;
  NtfsCreateAttributeWithValue(a1, a2, 16LL, 0LL, v27, 72, 0, 0LL, 0, v26);
  *(_DWORD *)(a2 + 188) = 65537;
  *(_DWORD *)(a2 + 4) |= 8u;
  if ( v26[2] )
  {
    CcUnpinData(v26[2]);
    v26[2] = 0LL;
  }
  if ( v26[5] )
  {
    CcUnpinData(v26[5]);
    v26[5] = 0LL;
  }
  if ( v26[9] )
    CcUnpinData(v26[9]);
}
