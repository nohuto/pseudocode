/*
 * XREFs of sub_1803D3A40 @ 0x1803D3A40
 * Callers:
 *     sub_180016610 @ 0x180016610 (sub_180016610.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802136B0 @ 0x1802136B0 (sub_1802136B0.c)
 *     sub_1803D399C @ 0x1803D399C (sub_1803D399C.c)
 */

__int64 __fastcall sub_1803D3A40(__int64 a1, unsigned int a2, char a3, WCHAR *a4, unsigned int a5)
{
  int v9; // ebx
  int *v10; // rcx
  int v11; // edx
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  WCHAR Buffer[80]; // [rsp+30h] [rbp-E8h] BYREF

  v9 = sub_1802136B0((const WCHAR *)a2, a3, hInstance, (__int64)&off_1805B0928, a4, a5);
  if ( v9 < 0 )
  {
    v10 = *(int **)(a1 + 72);
    v11 = v10 ? *v10 : 0;
    v12 = a2 - 2;
    if ( v12 < v11 )
    {
      v13 = *(_QWORD *)(sub_180049680(v10, (unsigned int)v12) + 16);
      if ( v13 )
      {
        if ( (a3 & 4) != 0 )
        {
          LoadStringW(hInstance, 0x1504u, Buffer, 80);
          return (unsigned int)sub_180093F10((char *)a4, a5, (const char *)Buffer, v13);
        }
        else
        {
          LoadStringA(hInstance, 0x1504u, (LPSTR)Buffer, 80);
          return (unsigned int)sub_1803D399C((char *)a4, a5, (const char *)Buffer, v13);
        }
      }
    }
  }
  return (unsigned int)v9;
}
