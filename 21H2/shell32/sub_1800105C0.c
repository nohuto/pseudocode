/*
 * XREFs of sub_1800105C0 @ 0x1800105C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180010694 @ 0x180010694 (sub_180010694.c)
 *     sub_180010754 @ 0x180010754 (sub_180010754.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800105C0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebp
  __int64 result; // rax
  tagRECT rc; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a2 + 8) - *(_DWORD *)a2 < 16 || *(_DWORD *)(a2 + 12) - *(_DWORD *)(a2 + 4) < 16 )
  {
    sub_180010694(a2, a3);
    v6 = 0;
    *(_OWORD *)a2 = *(_OWORD *)a3;
    *(_OWORD *)(a1 + 12) = *(_OWORD *)a3;
    *(_OWORD *)(a1 + 28) = *(_OWORD *)a2;
  }
  else
  {
    v6 = sub_180010754();
    if ( v6 >= 0 )
    {
      SetRect(
        &rc,
        *(_DWORD *)a2 + *(_DWORD *)(a1 + 60),
        *(_DWORD *)(a2 + 4) + *(_DWORD *)(a1 + 64),
        *(_DWORD *)(a2 + 8) - *(_DWORD *)(a1 + 68),
        *(_DWORD *)(a2 + 12) - *(_DWORD *)(a1 + 72));
      sub_180010694(&rc, a3);
      *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 68) + *(_DWORD *)(a3 + 8);
      *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 72) + *(_DWORD *)(a3 + 12);
    }
  }
  result = (unsigned int)v6;
  *(_OWORD *)(a1 + 12) = *(_OWORD *)a3;
  *(_OWORD *)(a1 + 28) = *(_OWORD *)a2;
  return result;
}
