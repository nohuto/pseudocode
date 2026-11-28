/*
 * XREFs of FlPktMonRegisterInterface @ 0x1C019E574
 * Callers:
 *     FlPktMonRegisterProvider @ 0x1C019E6C0 (FlPktMonRegisterProvider.c)
 *     FlpOpenAdapterComplete @ 0x1C01A0E08 (FlpOpenAdapterComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     PktMonClientComponentRegisterEx @ 0x1C01B3E64 (PktMonClientComponentRegisterEx.c)
 *     PktMonClientComponentUnregister @ 0x1C01B3FF0 (PktMonClientComponentUnregister.c)
 *     PktMonClientSetCompProperty @ 0x1C01B4214 (PktMonClientSetCompProperty.c)
 */

__int64 __fastcall FlPktMonRegisterInterface(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v5; // rbp
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rsi
  int v9; // ebx
  unsigned int v10; // edi
  __int16 v12; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-50h] BYREF
  __int128 v14; // [rsp+58h] [rbp-40h] BYREF
  int v15; // [rsp+68h] [rbp-30h]

  v5 = *(_QWORD *)(a1 + 32);
  v6 = *(_DWORD *)(a1 + 216);
  v15 = *(_DWORD *)L"s";
  v13[1] = &v14;
  v13[0] = 1310738LL;
  v14 = *(_OWORD *)L"tcpip.sys";
  if ( v6 )
  {
    if ( v6 == 9 )
    {
      v7 = 3;
    }
    else if ( v6 == 16 )
    {
      v7 = 2;
    }
    else
    {
      v7 = 3;
      if ( v6 != 19 )
        v7 = 0;
    }
  }
  else
  {
    v7 = 1;
  }
  v8 = a1 + 1368;
  v9 = PktMonClientComponentRegisterEx((int)a1 + 1368, (unsigned int)v13, (int)v5 + 256, a4, v7);
  if ( v9 < 0 || (v9 = PktMonClientSetCompProperty(a1 + 1368, 2LL, a1 + 936), v9 < 0) )
  {
LABEL_16:
    PktMonClientComponentUnregister(v8);
    return (unsigned int)v9;
  }
  v10 = 0;
  if ( *(_DWORD *)(v5 + 520) )
  {
    while ( 1 )
    {
      v12 = __ROR2__(*(_WORD *)(v5 + 2LL * v10 + 524), 8);
      v9 = PktMonClientSetCompProperty(v8, 7LL, &v12);
      if ( v9 < 0 )
        break;
      if ( ++v10 >= *(_DWORD *)(v5 + 520) )
        return (unsigned int)v9;
    }
    goto LABEL_16;
  }
  return (unsigned int)v9;
}
