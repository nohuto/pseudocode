/*
 * XREFs of sub_1802DDE20 @ 0x1802DDE20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_1802DDE20(__int64 a1, __int64 a2, LPWSTR *a3)
{
  UINT v4; // edx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  *a3 = 0LL;
  v4 = 34816;
  if ( *(_DWORD *)(a1 + 60) )
    v4 = ((unsigned int)SHCORE_190(&unk_180625640) != 0) + 34841;
  if ( LoadStringW(hInstance, v4, Buffer, 260) )
    return SHStrDupW(Buffer, a3);
  else
    return -2147467259;
}
