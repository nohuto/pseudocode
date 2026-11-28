/*
 * XREFs of sub_18051CA64 @ 0x18051CA64
 * Callers:
 *     sub_18051A7E0 @ 0x18051A7E0 (sub_18051A7E0.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051CA64(__int64 a1, __int64 a2, int a3, DWORD a4, WCHAR *a5)
{
  unsigned int v7; // ebx
  UINT *v8; // rax
  UINT v9; // ebx
  __int64 v10; // rcx
  unsigned int v11; // eax
  LPWSTR lpBuffer; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+48h] [rbp-B8h]
  _DWORD v16[9]; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR Buffer[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v18[264]; // [rsp+280h] [rbp+180h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)a2 + 40LL))(a2, 0LL, &pv);
  if ( (v7 & 0x80000000) == 0 )
  {
    v15 = -2144927230;
    v16[0] = 34702;
    v16[1] = 34703;
    v8 = v16;
    v16[2] = -2144927229;
    v9 = (a3 != 0) + 34708;
    v16[3] = 34704;
    v16[4] = 34705;
    v10 = 3LL;
    v16[5] = -2144927228;
    v16[6] = 34706;
    v16[7] = 34707;
    do
    {
      if ( *(v8 - 1) == a4 )
      {
        if ( a3 )
          v9 = v8[1];
        else
          v9 = *v8;
      }
      v8 += 3;
      --v10;
    }
    while ( v10 );
    if ( (unsigned int)(LoadStringW(hInstance, v9, Buffer, 260) - 1) > 0x103 )
    {
      v7 = -2147024774;
LABEL_17:
      CoTaskMemFree(pv);
      return v7;
    }
    if ( v9 - 34708 <= 1 )
    {
      if ( !FormatMessageW(0x1200u, 0LL, a4, 0, v18, 0x104u, 0LL) && sub_1800B4744() < 0 )
      {
        v7 = (unsigned int)(LoadStringW(hInstance, 0x41EAu, a5, 260) - 1) > 0x103 ? 0x8007007A : 0;
        goto LABEL_17;
      }
      LODWORD(lpBuffer) = a4;
      v11 = sub_180093F10((char *)a5, 260LL, (const char *)Buffer, pv, lpBuffer, v18);
    }
    else
    {
      v11 = sub_180093F10((char *)a5, 260LL, (const char *)Buffer, pv);
    }
    v7 = v11;
    goto LABEL_17;
  }
  return v7;
}
