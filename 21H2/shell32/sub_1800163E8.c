/*
 * XREFs of sub_1800163E8 @ 0x1800163E8
 * Callers:
 *     sub_180016314 @ 0x180016314 (sub_180016314.c)
 *     sub_180016388 @ 0x180016388 (sub_180016388.c)
 * Callees:
 *     sub_1800164B0 @ 0x1800164B0 (sub_1800164B0.c)
 *     sub_18001BF64 @ 0x18001BF64 (sub_18001BF64.c)
 *     sub_1800B38F4 @ 0x1800B38F4 (sub_1800B38F4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1800163E8(__int64 a1, unsigned int a2, unsigned int a3, const PROPVARIANT *a4, __int64 a5)
{
  HRESULT v7; // ebx
  HLOCAL v9; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp-81h] BYREF
  HLOCAL Src; // [rsp+38h] [rbp-79h] BYREF
  PWSTR ppszDisplay; // [rsp+40h] [rbp-71h] BYREF
  _BYTE v13[128]; // [rsp+50h] [rbp-61h] BYREF

  *(_OWORD *)a5 = 0LL;
  *(_QWORD *)(a5 + 16) = 0LL;
  sub_18001BF64(a3, v13, 64LL);
  hMem = 0LL;
  LocalFree(0LL);
  v7 = sub_1800164B0(hInstance, a2, &hMem, v13);
  if ( v7 >= 0 )
  {
    if ( a4->vt )
    {
      ppszDisplay = 0LL;
      CoTaskMemFree(0LL);
      v7 = PSFormatForDisplayAlloc(&key, a4, PDFF_DEFAULT, &ppszDisplay);
      if ( v7 >= 0 )
      {
        Src = 0LL;
        v9 = hMem;
        LocalFree(0LL);
        v7 = sub_1800164B0(hInstance, 38212LL, &Src, v9);
        if ( v7 >= 0 )
          v7 = sub_1800B38F4(Src);
        LocalFree(Src);
      }
      CoTaskMemFree(ppszDisplay);
    }
    else
    {
      v7 = sub_1800B38F4(hMem);
    }
  }
  LocalFree(hMem);
  return (unsigned int)v7;
}
