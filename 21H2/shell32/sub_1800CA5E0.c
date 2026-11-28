/*
 * XREFs of sub_1800CA5E0 @ 0x1800CA5E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA71C @ 0x1800CA71C (sub_1800CA71C.c)
 *     sub_1800CA8D0 @ 0x1800CA8D0 (sub_1800CA8D0.c)
 *     sub_1801207AC @ 0x1801207AC (sub_1801207AC.c)
 */

__int64 __fastcall sub_1800CA5E0(int a1, int a2, __int64 a3)
{
  BOOL v5; // ebp
  int v6; // r8d
  int v7; // edi
  volatile __int32 *v8; // r14
  unsigned int v9; // esi
  unsigned int v10; // edx
  __int64 result; // rax
  unsigned int v12; // ebx
  bool v13; // di
  char v14; // al
  int v15; // [rsp+30h] [rbp-48h] BYREF
  __int128 v16; // [rsp+38h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h]

  v5 = (a2 & 0x80) != 0;
  if ( (a2 & 0xFFFFFF7F) - 2 <= 1 )
  {
    v6 = 1;
    v7 = 1;
  }
  else
  {
    v6 = 0;
    v7 = 0;
  }
  v8 = (volatile __int32 *)&unk_180702C80;
  v17 = 0LL;
  v9 = 0;
  if ( (a2 & 0x80) != 0 )
    v8 = (volatile __int32 *)&unk_180702D10;
  v16 = 0LL;
  if ( (*v8 & 3) != 2 )
  {
    if ( (*v8 & 2) != 0 )
    {
      if ( (unsigned int)sub_1801207AC((unsigned int)&v16, a1, v6, v5, 0LL, a3) )
      {
LABEL_22:
        v9 = v16;
        goto LABEL_6;
      }
      v13 = 0;
    }
    else
    {
      v12 = dword_1807029F4;
      v15 = 1;
      if ( !dword_1807029F4 )
        v12 = sub_1800CA8D0(&byte_1807029D8);
      v13 = (unsigned int)sub_1801207AC((unsigned int)&v16, a1, v7, v5, (__int64)&v15, a3) != 0;
      v14 = _InterlockedExchange(v8, (v15 != 0) + 6);
      if ( !v15 && (v14 & 4) == 0 )
        sub_1800CA71C(&byte_1807029D8, v8, 0LL, v12);
    }
    if ( !v13 )
      goto LABEL_6;
    goto LABEL_22;
  }
LABEL_6:
  v10 = v9 | 0x80;
  if ( !(_DWORD)v17 )
    v10 = v9;
  result = v10 | 0x40;
  if ( !HIDWORD(v17) )
    return v10;
  return result;
}
