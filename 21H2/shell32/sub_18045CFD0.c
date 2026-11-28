/*
 * XREFs of sub_18045CFD0 @ 0x18045CFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18045D070 @ 0x18045D070 (sub_18045D070.c)
 */

HRESULT __fastcall sub_18045CFD0(__int64 a1, __int64 a2, _WORD *a3, LPWSTR *a4)
{
  __int64 v6; // rbx
  HRESULT result; // eax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0LL;
  v6 = 0LL;
  result = sub_18045D070(*(_QWORD *)(a1 + 16), a2, &v8);
  if ( result >= 0 )
  {
    result = -2147024894;
    if ( (!a3 || !*a3) && (*(_QWORD *)(v8 + 8) || *(_DWORD *)(v8 + 16) || *(_QWORD *)(v8 + 24)) )
    {
      v6 = v8 + 8;
      result = 0;
    }
    if ( result >= 0 )
    {
      if ( *(_DWORD *)(v6 + 8) == 1 )
        return SHStrDupW(*(LPCWSTR *)(v6 + 16), a4);
      else
        return -2147467263;
    }
  }
  return result;
}
