/*
 * XREFs of sub_18046EE50 @ 0x18046EE50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18046E10C @ 0x18046E10C (sub_18046E10C.c)
 *     sub_18046F514 @ 0x18046F514 (sub_18046F514.c)
 */

__int64 __fastcall sub_18046EE50(__int64 a1, char a2, int a3, __int64 a4, _WORD *a5, _DWORD *a6)
{
  int v9; // ebx
  __int64 v10; // rcx
  unsigned int v11; // edx
  LPVOID *p_pv; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  v9 = -2147024809;
  if ( (unsigned int)(a3 - 1) <= 0x16 && a6 )
  {
    if ( a5 && *a6 )
      *a5 = 0;
    v10 = a3 - 1LL;
    if ( !a4 )
      a4 = *((_QWORD *)&unk_1805FCB20 + 2 * v10 + 1);
    v11 = *((_DWORD *)&unk_1805FCB20 + 4 * v10);
    if ( v11 )
    {
      pv = 0LL;
      p_pv = &pv;
      v9 = sub_18046E10C(a1 - 8, v11, a4, &p_pv);
      if ( v9 >= 0 )
      {
        v9 = sub_18046F514(a2 & 0x20, pv, a5, a6);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v9;
}
