/*
 * XREFs of sub_180538DA4 @ 0x180538DA4
 * Callers:
 *     sub_180537798 @ 0x180537798 (sub_180537798.c)
 * Callees:
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_180538DA4(LPCWCH lpWideCharStr, __int64 a2, LPSTR *a3)
{
  int v5; // eax
  __int64 v6; // rcx
  int v7; // edi
  int v8; // ebx
  LPSTR v9; // rdi
  int cbMultiByte; // [rsp+28h] [rbp-20h]
  LPSTR lpMultiByteStr; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = WideCharToMultiByte(0, 0, lpWideCharStr, -1, 0LL, 0, 0LL, 0LL);
  v7 = v5;
  if ( !v5 )
    return (unsigned int)sub_1800B4744();
  v8 = sub_18004867C(v6, 1, v5, (void **)&lpMultiByteStr);
  if ( v8 >= 0 )
  {
    cbMultiByte = v7;
    v9 = lpMultiByteStr;
    if ( WideCharToMultiByte(0, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL) )
    {
      *a3 = v9;
      return (unsigned int)v8;
    }
    CoTaskMemFree(v9);
    return (unsigned int)sub_1800B4744();
  }
  return (unsigned int)v8;
}
