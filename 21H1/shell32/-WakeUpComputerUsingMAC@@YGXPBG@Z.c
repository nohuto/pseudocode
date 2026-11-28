/*
 * XREFs of ?WakeUpComputerUsingMAC@@YGXPBG@Z @ 0x69B8DAD5
 * Callers:
 *     ?WakeUpUsingMacAddresses@@YGXPBG@Z @ 0x69B8DC37 (-WakeUpUsingMacAddresses@@YGXPBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall WakeUpComputerUsingMAC(_WORD *this)
{
  _WORD *v1; // edi
  char *v2; // edx
  char *v3; // ecx
  __int16 v4; // ax
  unsigned int i; // esi
  unsigned int v6; // esi
  unsigned int v7; // ebx
  SOCKET v8; // [esp-4h] [ebp-12Ch]
  SOCKET v9; // [esp-4h] [ebp-12Ch]
  int v10; // [esp+0h] [ebp-128h]
  int optname; // [esp+Ch] [ebp-11Ch] BYREF
  int flags[33]; // [esp+10h] [ebp-118h] BYREF
  int v13[2]; // [esp+94h] [ebp-94h] BYREF
  IN6_ADDR v14; // [esp+9Ch] [ebp-8Ch]
  int v15; // [esp+ACh] [ebp-7Ch]
  int v16; // [esp+B0h] [ebp-78h] BYREF
  __int16 v17; // [esp+B4h] [ebp-74h]
  _BYTE v18[94]; // [esp+B6h] [ebp-72h] BYREF
  __int16 v19; // [esp+114h] [ebp-14h]
  int v20; // [esp+11Ch] [ebp-Ch]
  __int16 v21; // [esp+120h] [ebp-8h]

  v1 = this;
  v2 = (char *)this;
  v3 = (char *)(this + 1);
  do
  {
    v4 = *(_WORD *)v2;
    v2 += 2;
  }
  while ( v4 );
  if ( (unsigned int)((v2 - v3) >> 1) >= 0x11 )
  {
    for ( i = 0; i < 6; ++i )
    {
      *((_BYTE *)&v20 + i) = __o_wcstoul(v1, &optname, 16);
      v1 += 3;
    }
    v16 = -1;
    v17 = -1;
    *(_DWORD *)v18 = v20;
    *(_WORD *)&v18[4] = v21;
    qmemcpy(&v18[6], v18, 0x58u);
    v19 = *(_WORD *)&v18[88];
    v6 = socket(2, 2, 17);
    if ( v6 != -1 )
    {
      optname = 1;
      if ( !setsockopt(v6 | 0xFFFF00000000LL, 32, (int)&optname, (const char *)4, v10) )
      {
        flags[1] = -1;
        flags[0] = -1673527294;
        sendto(__PAIR64__(&v16, v6), (const char *)0x66, 0, (int)flags, (const struct sockaddr *)0x80, SHIDWORD(v8));
      }
      LODWORD(v8) = v6;
      closesocket(v8);
    }
    v7 = socket(23, 2, 17);
    if ( v7 != -1 )
    {
      v13[0] = -1673527273;
      v13[1] = 0;
      v15 = 0;
      v14 = in6addr_allnodesonlink;
      sendto(__PAIR64__(&v16, v7), (const char *)0x66, 0, (int)v13, (const struct sockaddr *)0x1C, v10);
      LODWORD(v9) = v7;
      closesocket(v9);
    }
  }
}
