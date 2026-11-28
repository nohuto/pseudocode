/*
 * XREFs of sub_18055B600 @ 0x18055B600
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004A644 @ 0x18004A644 (sub_18004A644.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18055B404 @ 0x18055B404 (sub_18055B404.c)
 *     sub_18055BA48 @ 0x18055BA48 (sub_18055BA48.c)
 *     sub_180560A10 @ 0x180560A10 (sub_180560A10.c)
 */

__int64 __fastcall sub_18055B600(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v10; // edi
  BOOL v11; // ebx
  LPVOID pv; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v14[528]; // [rsp+40h] [rbp-248h] BYREF

  if ( *(_DWORD *)(a1 + 252) != -1 )
    return (unsigned int)sub_180560A10(a1, a2, a3, a4, a5, a6);
  sub_18055BA48(a1, v14);
  v10 = 1;
  if ( (int)sub_18004A644(a3, 1, (LPITEMIDLIST *)&pv) < 0 )
    return (unsigned int)sub_180560A10(a1, a2, a3, a4, a5, a6);
  v11 = sub_18055B404(*(_QWORD *)(a1 - 48), (ITEMIDLIST *)pv);
  CoTaskMemFree(pv);
  if ( v11 )
    return (unsigned int)sub_180560A10(a1, a2, a3, a4, a5, a6);
  return v10;
}
