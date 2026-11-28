/*
 * XREFs of Ipv4pRegSyncInterfaceSubnetMaskChangeHandler @ 0x1C0189EF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceSubnetMaskChangeHandler(__int64 a1, __int64 *a2, __int64 a3)
{
  NTSTATUS v3; // ebx
  unsigned __int8 v4; // di
  __int64 v5; // rbp
  const WCHAR *v6; // rax
  unsigned int v7; // esi
  __int64 v8; // r14
  unsigned __int32 v9; // edx
  PDEVICE_OBJECT v10; // rcx
  unsigned __int16 v11; // dx
  struct in_addr Addr; // [rsp+60h] [rbp+18h] BYREF
  LPCWSTR Terminator; // [rsp+68h] [rbp+20h] BYREF

  Terminator = 0LL;
  v3 = 0;
  v4 = 0;
  if ( a3 )
  {
    v5 = *a2;
    v6 = (const WCHAR *)(a3 + 12);
    v7 = 0;
    v8 = *(_QWORD *)(*a2 + 16);
    while ( *v6 )
    {
      if ( v7 >= *(_DWORD *)(v5 + 28) )
      {
        v3 = -1073741811;
        goto LABEL_19;
      }
      Addr = 0;
      v3 = RtlIpv4StringToAddressW(v6, 1u, &Terminator, &Addr);
      if ( v3 >= 0 )
      {
        v4 = 0;
        v9 = _byteswap_ulong(Addr.S_un.S_addr);
        do
        {
          if ( !_bittest((const int *)&v9, (unsigned __int8)(31 - v4)) )
            break;
          ++v4;
        }
        while ( v4 < 0x20u );
        v3 = 0;
      }
      if ( v3 < 0 )
        goto LABEL_19;
      *(_BYTE *)(28LL * v7 + v8 + 16) = v4;
      if ( *Terminator )
        goto LABEL_18;
      ++v7;
      v6 = Terminator + 1;
    }
    if ( v7 < *(_DWORD *)(v5 + 28) )
    {
LABEL_18:
      v3 = -1073741823;
      goto LABEL_19;
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      v11 = 13;
      goto LABEL_23;
    }
  }
  else
  {
LABEL_19:
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      v11 = 14;
LABEL_23:
      WPP_SF_d(*((_QWORD *)v10 + 3), v11, (__int64)&WPP_e3797eca3d9e3ef3ed595c66d6618407_Traceguids, v3);
    }
  }
  return (unsigned int)v3;
}
