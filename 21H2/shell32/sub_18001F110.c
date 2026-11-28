/*
 * XREFs of sub_18001F110 @ 0x18001F110
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_1800D12AC @ 0x1800D12AC (sub_1800D12AC.c)
 *     sub_18058B5C0 @ 0x18058B5C0 (sub_18058B5C0.c)
 */

void __fastcall sub_18001F110(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  char v3; // di
  int v5; // edx
  int v6; // edx
  __int64 v7; // rdx
  int v8; // edx
  int v9; // edx
  int v10; // eax
  char v11; // r8

  v3 = *(_BYTE *)(a1 + 56);
  LOBYTE(a3) = v3;
  if ( a2 > 8 )
    goto LABEL_10;
  v5 = a2 - 1;
  if ( !v5 )
  {
    LOBYTE(a3) = v3 & 0xFE;
    goto LABEL_9;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
LABEL_15:
    LOBYTE(a3) = a3 | 1;
LABEL_9:
    *(_BYTE *)(a1 + 56) = a3;
    goto LABEL_10;
  }
  v7 = (unsigned int)(v6 - 1);
  if ( (_DWORD)v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 3;
      if ( v9 )
      {
        if ( v9 != 1 )
          goto LABEL_10;
        LOBYTE(a3) = v3 & 0xFD;
      }
      else
      {
        LOBYTE(a3) = v3 | 2;
      }
      goto LABEL_9;
    }
    LOBYTE(a3) = v3 & 0xF7;
    goto LABEL_15;
  }
  *(_BYTE *)(a1 + 56) = v3 & 0xFE;
  v10 = sub_18058B5C0(a1, v7, a3);
  v11 = *(_BYTE *)(a1 + 56);
  if ( v10 )
    LOBYTE(a3) = v11 & 0xF7;
  else
    LOBYTE(a3) = v11 | 8;
  *(_BYTE *)(a1 + 56) = a3;
LABEL_10:
  if ( v3 != (_BYTE)a3 )
    sub_1800D12AC(a1, 0LL);
}
