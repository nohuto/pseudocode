/*
 * XREFs of sub_1804BDC20 @ 0x1804BDC20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     sub_18025EEAC @ 0x18025EEAC (sub_18025EEAC.c)
 */

__int64 __fastcall sub_1804BDC20(__int64 a1, char a2, _WORD *a3, unsigned int a4, int *a5, _DWORD *a6)
{
  int v7; // ebp
  __int64 v10; // r14
  PWSTR v11; // rax
  __int64 v12; // rdx

  v7 = 1;
  *a3 = 0;
  if ( (a2 & 1) == 0 )
  {
    v10 = a1 + 20;
    v11 = StrChrW_0((PCWSTR)(a1 + 20), 0x2Cu);
    if ( v11 )
    {
      v7 = sub_1800C6D7C(a3, a4, v10, (int)(((__int64)v11 - a1 - 20) >> 1));
      if ( v7 >= 0 )
      {
        v12 = *(unsigned int *)(a1 + 1136);
        *a5 = v12;
        *a6 = 2;
        if ( *a5 )
        {
          if ( *a5 > 0 )
            *a5 = 0;
        }
        else if ( *(_QWORD *)(a1 + 1128)
               || (LOBYTE(v12) = *(_BYTE *)(a1 + 1144),
                   (int)sub_18025EEAC(v10, v12, (HICON *)(a1 + 1128), a1 + 1140) >= 0) )
        {
          *a5 = *(_DWORD *)(a1 + 1140);
          *a6 |= 0x18u;
        }
      }
    }
  }
  return (unsigned int)v7;
}
