/*
 * XREFs of sub_18045D198 @ 0x18045D198
 * Callers:
 *     sub_18024BE70 @ 0x18024BE70 (sub_18024BE70.c)
 *     sub_18045CFA0 @ 0x18045CFA0 (sub_18045CFA0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_18045D070 @ 0x18045D070 (sub_18045D070.c)
 */

__int64 __fastcall sub_18045D198(unsigned __int64 a1, const WCHAR *a2, _QWORD *a3)
{
  __int64 result; // rax
  _DWORD *v5; // rax
  unsigned __int64 v6; // [rsp+40h] [rbp+18h] BYREF
  _DWORD *v7; // [rsp+48h] [rbp+20h]

  *a3 = 0LL;
  result = sub_18045D070(a1, a2, &v6);
  if ( (int)result >= 0 )
  {
    v5 = sub_180114470(0x18uLL);
    v7 = v5;
    if ( v5 )
    {
      v5[2] = 1;
      *(_QWORD *)v5 = &off_1805EB458;
      *((_QWORD *)v5 + 2) = v6;
    }
    *a3 = v5;
    return v5 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
