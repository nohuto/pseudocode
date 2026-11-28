/*
 * XREFs of sub_18058DE40 @ 0x18058DE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000872C @ 0x18000872C (sub_18000872C.c)
 *     sub_18000AAF4 @ 0x18000AAF4 (sub_18000AAF4.c)
 *     sub_18000AFE0 @ 0x18000AFE0 (sub_18000AFE0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 */

__int64 __fastcall sub_18058DE40(__int64 a1, __int64 a2)
{
  int v3; // ebx
  void *v4; // rsi
  int LastError; // eax
  DWORD v7; // [rsp+20h] [rbp-18h] BYREF
  void *v8; // [rsp+28h] [rbp-10h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = a2;
  v3 = -2147467259;
  sub_18001C714(&v9);
  v4 = *(void **)(a1 + 168);
  v8 = v4;
  v7 = WaitForSingleObjectEx(v4, 0x1F4u, 0);
  if ( sub_18000AFE0((__int64)&v7) )
  {
    v3 = sub_18000872C((_QWORD *)(a1 + 88), &v9);
    if ( !ReleaseMutex(v4) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      sub_180202B44(LastError);
      __debugbreak();
    }
  }
  sub_18001757C(&v9);
  if ( v3 >= 0 )
    return (unsigned int)sub_18000AAF4(a1 - 8);
  return (unsigned int)v3;
}
