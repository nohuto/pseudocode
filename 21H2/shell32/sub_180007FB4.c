/*
 * XREFs of sub_180007FB4 @ 0x180007FB4
 * Callers:
 *     sub_180007F30 @ 0x180007F30 (sub_180007F30.c)
 *     sub_1802F28A0 @ 0x1802F28A0 (sub_1802F28A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180007FB4(__int64 a1)
{
  unsigned int v1; // ebx
  HLOCAL v3; // rax
  SIZE_T uBytes; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    if ( (unsigned int)GdipGetImageEncodersSize(a1 + 8, &uBytes) )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v3 = LocalAlloc(0x40u, (unsigned int)uBytes);
      *(_QWORD *)(a1 + 16) = v3;
      if ( v3 )
      {
        if ( (unsigned int)GdipGetImageEncoders(*(unsigned int *)(a1 + 8), (unsigned int)uBytes, v3) )
        {
          v1 = -2147467259;
          LocalFree(*(HLOCAL *)(a1 + 16));
          *(_QWORD *)(a1 + 16) = 0LL;
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return v1;
}
