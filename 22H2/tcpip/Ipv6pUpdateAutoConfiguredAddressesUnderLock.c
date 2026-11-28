/*
 * XREFs of Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C00447AC
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C00446F0 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdatePrefixBasedAddress @ 0x1C0193FA4 (Ipv6pUpdatePrefixBasedAddress.c)
 * Callees:
 *     CopyPrefix @ 0x1C0022D04 (CopyPrefix.c)
 *     HasPrefix @ 0x1C0044A94 (HasPrefix.c)
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x1C0044AE0 (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0162D98 (IppCreateLocalTemporaryAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01638C4 (IppFindOrCreateLocalAddress.c)
 */

void __fastcall Ipv6pUpdateAutoConfiguredAddressesUnderLock(
        PVOID *a1,
        char *a2,
        unsigned __int8 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        void *a7)
{
  const void *v7; // r14
  PVOID *v8; // rsi
  __int64 v12; // r15
  unsigned int v13; // r12d
  char *v14; // rax
  char *v15; // r14
  PVOID *v16; // r11
  PVOID *v17; // rcx
  PVOID *v18; // r11
  char v19; // al
  __int64 v20; // r9
  __int64 v21; // r11
  int v22; // r9d
  unsigned __int8 v23; // [rsp+70h] [rbp-61h]
  char v24; // [rsp+71h] [rbp-60h]
  PVOID *v25; // [rsp+78h] [rbp-59h] BYREF
  __int64 v26; // [rsp+80h] [rbp-51h] BYREF
  __int64 v27; // [rsp+88h] [rbp-49h] BYREF
  void *Src[2]; // [rsp+90h] [rbp-41h] BYREF
  PVOID RestartKey[2]; // [rsp+A0h] [rbp-31h] BYREF
  __int128 v30; // [rsp+B0h] [rbp-21h] BYREF

  v7 = a7;
  v8 = a1 + 76;
  Src[0] = a7;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  *(_OWORD *)RestartKey = 0LL;
  v23 = a3;
  v30 = 0LL;
  v24 = 1;
  while ( 1 )
  {
    if ( v8[1] )
    {
      v17 = (PVOID *)RestartKey[1];
      if ( !RestartKey[1] )
        v17 = (PVOID *)*v8;
      if ( v17 == v8 )
        RestartKey[1] = 0LL;
      else
        RestartKey[1] = *v17;
      v16 = 0LL;
      if ( v17 != v8 )
        v16 = v17;
    }
    else
    {
      v12 = *((unsigned int *)*v8 + 20);
      v13 = *((_DWORD *)*v8 + 22);
      v14 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      (PRTL_AVL_TABLE)*v8,
                      0LL,
                      0LL,
                      1u,
                      &RestartKey[1],
                      (PULONG)RestartKey,
                      (char *)&v30 - v12);
      v15 = v14;
      if ( !v14 )
        break;
      memmove(&v30, &v14[v12], v13);
      a3 = v23;
      v16 = (PVOID *)(v15 - 32);
      v7 = Src[0];
    }
    if ( !v16 )
      break;
    v18 = v16 - 9;
    v25 = v18;
    if ( *((_DWORD *)v18 + 26) )
    {
      v19 = HasPrefix(*(_QWORD *)v18[2], a2, a3);
      a3 = v23;
      if ( v19 )
      {
        if ( (*(_DWORD *)(v21 + 60) & 0xF0) == 0x40 )
        {
          LOBYTE(v20) = a6;
          Ipv6pUpdateLifetimeForAutoConfiguredAddress(v21, a4, a5, v20);
          if ( *((_DWORD *)v25 + 36) )
          {
            memmove((char *)v25 + 180, v7, *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)*a1 + 5) + 16LL) + 6LL));
            if ( *((_BYTE *)v25 + 60) == 68 )
              v24 = 0;
          }
          a3 = v23;
        }
      }
    }
  }
  if ( v24
    && a4
    && (*(int (__fastcall **)(PVOID *, char *, _QWORD, _QWORD, unsigned int, unsigned int, void *, PVOID **))(*((_QWORD *)*a1 + 5) + 136LL))(
         a1,
         a2,
         v23,
         0LL,
         a4,
         a5,
         Src[0],
         &v25) >= 0 )
  {
    IppDereferenceLocalAddress(v25);
    if ( ((_BYTE)a1[51] & 2) != 0 )
    {
      *(_OWORD *)Src = 0LL;
      CopyPrefix((__int64)Src, a2, v23, 0x10u);
      if ( (int)IppFindOrCreateLocalAddress(
                  *((_QWORD *)*a1 + 5),
                  (unsigned int)Src,
                  2,
                  (_DWORD)a1,
                  68,
                  -1,
                  -1,
                  8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)*a1 + 5) + 16LL) + 6LL),
                  0,
                  0LL,
                  0,
                  0LL,
                  (__int64)&v26) >= 0 )
        IppDereferenceLocalAddress(v26);
    }
    if ( (*a2 != -2 || (a2[1] & 0xC0) != 0xC0)
      && (int)IppCreateLocalTemporaryAddress((_DWORD)a2, (_DWORD)a1, (_DWORD)v25, v22, (__int64)&v27) >= 0 )
    {
      IppDereferenceLocalAddress(v27);
    }
  }
}
