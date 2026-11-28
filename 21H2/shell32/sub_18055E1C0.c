/*
 * XREFs of sub_18055E1C0 @ 0x18055E1C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18055DED0 @ 0x18055DED0 (sub_18055DED0.c)
 */

__int64 __fastcall sub_18055E1C0(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // ebx
  _QWORD *v7; // rax

  v6 = -2147024882;
  v7 = sub_1800B8AC0(0x90uLL);
  if ( v7 )
  {
    v7[5] = 0LL;
    *((_DWORD *)v7 + 30) |= 0x2000u;
    *((_DWORD *)v7 + 14) = -1;
    *((_DWORD *)v7 + 15) = -1;
    *((_DWORD *)v7 + 19) = -1;
    *v7 = &off_1805F5120;
    v7[1] = off_1805F5298;
    v7[3] = 0LL;
    *((_DWORD *)v7 + 12) = 0;
    v7[16] = a2;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
    return (unsigned int)sub_18055DED0(a1, (int (__fastcall ***)(_QWORD, __int64 *, __int64 *))v7, a3);
  return v6;
}
