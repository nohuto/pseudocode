/*
 * XREFs of sub_18005609C @ 0x18005609C
 * Callers:
 *     sub_1800C764C @ 0x1800C764C (sub_1800C764C.c)
 *     sub_18027A110 @ 0x18027A110 (sub_18027A110.c)
 *     sub_18027A8D0 @ 0x18027A8D0 (sub_18027A8D0.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800C79C8 @ 0x1800C79C8 (sub_1800C79C8.c)
 */

__int64 __fastcall sub_18005609C(__int64 a1, int **a2, void *a3, char a4, __int64 a5)
{
  __int64 v5; // rbx
  int v9; // ebp
  int i; // esi
  __int64 v11; // rax
  __int64 v12; // rdi
  int v13; // eax

  v5 = 0LL;
  if ( *a2 )
    v9 = **a2;
  else
    v9 = 0;
  for ( i = 0; i < v9; ++i )
  {
    v11 = sub_180049680(*a2, i);
    v12 = v11;
    if ( a5 )
    {
      v13 = (unsigned __int8)sub_1800C79C8(v11, a5);
    }
    else
    {
      if ( *(_DWORD *)(v11 + 24) || a4 != -1 && *(_BYTE *)(v11 + 1) != a4 )
        continue;
      v13 = EqualSid(*(PSID *)(v11 + 8), a3);
    }
    if ( v13 )
      return v12;
  }
  return v5;
}
