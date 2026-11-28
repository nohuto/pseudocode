/*
 * XREFs of SHELL32_752 @ 0x180297E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180297A88 @ 0x180297A88 (sub_180297A88.c)
 *     sub_180297B00 @ 0x180297B00 (sub_180297B00.c)
 *     sub_180297D84 @ 0x180297D84 (sub_180297D84.c)
 */

signed int __fastcall SHELL32_752(PCNZWCH lpString1, __int64 a2, int a3, char *a4, unsigned int a5)
{
  signed int result; // eax
  BOOL v10; // ebx
  __int64 v11; // rdx
  WCHAR *v12; // r8
  DWORD nSize[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v14[64]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD pvData[256]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Buffer[264]; // [rsp+2C0h] [rbp+1C0h] BYREF

  nSize[0] = 260;
  *(_WORD *)a4 = 0;
  if ( GetComputerNameW(Buffer, nSize) || (result = sub_1800B4744(), result >= 0) )
  {
    v10 = (a3 & 4) == 0;
    if ( !lpString1 || CompareStringW(0x7Fu, 1u, lpString1, -1, Buffer, -1) == 2 )
    {
      a3 |= 1u;
    }
    else
    {
      sub_180092E30(Buffer, 260LL, (__int64)lpString1);
      v10 = 0;
    }
    if ( a2 )
    {
      sub_180092E30(pvData, 256LL, a2);
    }
    else if ( (a3 & 2) != 0 )
    {
      pvData[0] = 0;
    }
    else if ( (a3 & 1) != 0 )
    {
      sub_180297B00((__int64)Buffer, pvData);
    }
    else if ( sub_180297A88(Buffer, pvData) < 0 )
    {
      sub_180297B00((__int64)Buffer, pvData);
      sub_180297D84(Buffer, pvData);
    }
    if ( (a3 & 0x10000) != 0 )
    {
      if ( !pvData[0] )
        return -2147467259;
      v11 = a5;
      v12 = pvData;
    }
    else
    {
      if ( pvData[0] )
      {
        LoadStringW(hInstance, v10 + 31154, v14, 64);
        return sub_180093F10(a4, a5, (const char *)v14, Buffer, pvData);
      }
      if ( v10 )
      {
        LoadStringW(hInstance, 0x79B4u, v14, 64);
        return sub_180093F10(a4, a5, (const char *)v14, Buffer);
      }
      v12 = Buffer;
      v11 = a5;
    }
    return sub_180092E30(a4, v11, (__int64)v12);
  }
  return result;
}
