/*
 * XREFs of sub_180521C94 @ 0x180521C94
 * Callers:
 *     sub_18051BF44 @ 0x18051BF44 (sub_18051BF44.c)
 *     sub_180521468 @ 0x180521468 (sub_180521468.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18051A474 @ 0x18051A474 (sub_18051A474.c)
 *     sub_18057E01C @ 0x18057E01C (sub_18057E01C.c)
 */

__int64 __fastcall sub_180521C94(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v7; // r12d
  signed __int64 v8; // rdi
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  _WORD *v12; // rcx
  __int64 v13; // rdx
  __int16 v14; // ax
  __int16 v15; // ax
  __int16 v16; // ax
  __int16 v17; // ax
  __int16 v18; // ax
  _WORD *v19; // rax
  int v20; // edi
  int v22; // [rsp+20h] [rbp-E0h]
  LPVOID pv[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v24[20]; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v26; // [rsp+E4h] [rbp-1Ch]
  int v27; // [rsp+ECh] [rbp-14h]
  __int64 v28; // [rsp+F0h] [rbp-10h]
  _BYTE v29[528]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR Buffer[264]; // [rsp+310h] [rbp+210h] BYREF
  char v31[528]; // [rsp+520h] [rbp+420h] BYREF
  char v32[528]; // [rsp+730h] [rbp+630h] BYREF

  LODWORD(v24[0]) = 160;
  v7 = SHCORE_123(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"AllowNonIndexableLocations",
         0LL);
  memset((char *)v24 + 4, 0, 0x9CuLL);
  v8 = (char *)L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78" - v29;
  v9 = a4 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        LoadStringW(hInstance, 0x8787u, Buffer, 260);
        v12 = v29;
        v13 = 260LL;
        if ( v11 == 1 )
        {
          *(_QWORD *)((char *)&v24[5] + 4) = 34681LL;
          do
          {
            if ( v13 == -2147483386 )
              break;
            v15 = *(_WORD *)((char *)v12 + v8);
            if ( !v15 )
              break;
            *v12++ = v15;
            --v13;
          }
          while ( v13 );
        }
        else
        {
          *(_QWORD *)((char *)&v24[5] + 4) = 34694LL;
          do
          {
            if ( v13 == -2147483386 )
              break;
            v14 = *(_WORD *)((char *)v12 + v8);
            if ( !v14 )
              break;
            *v12++ = v14;
            --v13;
          }
          while ( v13 );
        }
      }
      else
      {
        LoadStringW(hInstance, 0x8787u, Buffer, 260);
        *(_QWORD *)((char *)&v24[5] + 4) = 34701LL;
        v13 = 260LL;
        v12 = v29;
        do
        {
          if ( v13 == -2147483386 )
            break;
          v16 = *(_WORD *)((char *)v12 + v8);
          if ( !v16 )
            break;
          *v12++ = v16;
          --v13;
        }
        while ( v13 );
      }
    }
    else
    {
      LoadStringW(hInstance, 0x8785u, Buffer, 260);
      *(_QWORD *)((char *)&v24[5] + 4) = 34692LL;
      v13 = 260LL;
      v12 = v29;
      do
      {
        if ( v13 == -2147483386 )
          break;
        v17 = *(_WORD *)((char *)v12 + v8);
        if ( !v17 )
          break;
        *v12++ = v17;
        --v13;
      }
      while ( v13 );
    }
  }
  else
  {
    LoadStringW(hInstance, 0x877Bu, Buffer, 260);
    *(_QWORD *)((char *)&v24[5] + 4) = 34684LL;
    v13 = 260LL;
    v12 = v29;
    do
    {
      if ( v13 == -2147483386 )
        break;
      v18 = *(_WORD *)((char *)v12 + v8);
      if ( !v18 )
        break;
      *v12++ = v18;
      --v13;
    }
    while ( v13 );
  }
  v19 = v12 - 1;
  if ( v13 )
    v19 = v12;
  *v19 = 0;
  sub_180093F10(v32, 260LL, (const char *)L"<A HREF=\"\">%s</A>", Buffer);
  if ( v7 )
  {
    v20 = sub_18051A474(hInstance, a3, 0x80028000, 0x877Du, v22, v31);
    if ( v20 >= 0 )
    {
      *(_QWORD *)((char *)&v24[1] + 4) = hInstance;
      v26 = 34686LL;
      *(_QWORD *)((char *)&v24[6] + 4) = v31;
      v25 = 7;
      *(_QWORD *)((char *)&v24[16] + 4) = v32;
      v27 = 6;
      v24[8] = &v25;
      v28 = 34687LL;
      *(_QWORD *)((char *)&v24[17] + 4) = sub_180520390;
      *(_QWORD *)((char *)&v24[18] + 4) = v29;
      *(_QWORD *)((char *)v24 + 4) = a1;
      HIDWORD(v24[2]) = 25;
      *(_QWORD *)((char *)&v24[3] + 4) = 34674LL;
      HIDWORD(v24[7]) = 2;
      LODWORD(v24[9]) = 7;
      LODWORD(pv[0]) = 2;
      v20 = sub_18057E01C(v24, pv, 0LL, 0LL);
      if ( v20 >= 0 )
      {
        if ( LODWORD(pv[0]) == 7 )
        {
          return 1;
        }
        else if ( LODWORD(pv[0]) == 2 )
        {
          return (unsigned int)-2147023673;
        }
      }
    }
  }
  else
  {
    v20 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a3 + 40LL))(a3, 2147647488LL, pv);
    if ( v20 >= 0 )
    {
      v20 = sub_180093F10(v31, 260LL, (const char *)L"%s\n\n%s", pv[0], v32);
      if ( v20 >= 0 )
      {
        *(_QWORD *)((char *)&v24[1] + 4) = hInstance;
        *(_QWORD *)((char *)v24 + 4) = a1;
        *(_QWORD *)((char *)&v24[6] + 4) = v31;
        HIDWORD(v24[2]) = 9;
        *(_QWORD *)((char *)&v24[17] + 4) = sub_180520390;
        *(_QWORD *)((char *)&v24[3] + 4) = 34674LL;
        *(_QWORD *)((char *)&v24[18] + 4) = v29;
        HIDWORD(v24[7]) = 0;
        v24[8] = 0LL;
        LODWORD(v24[3]) = 32;
        *(_QWORD *)((char *)&v24[4] + 4) = 65534LL;
        v20 = sub_18057E01C(v24, 0LL, 0LL, 0LL);
        if ( v20 >= 0 )
          v20 = 1;
      }
      CoTaskMemFree(pv[0]);
    }
  }
  return (unsigned int)v20;
}
