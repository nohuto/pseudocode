/*
 * XREFs of sub_1800DABE0 @ 0x1800DABE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800DAD1C @ 0x1800DAD1C (sub_1800DAD1C.c)
 *     sub_1800DAD8C @ 0x1800DAD8C (sub_1800DAD8C.c)
 *     sub_1803AE9CC @ 0x1803AE9CC (sub_1803AE9CC.c)
 */

__int64 __fastcall sub_1800DABE0(__int64 a1, __int64 a2, unsigned int a3)
{
  LPVOID v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v9; // rax
  __int64 v10; // rsi
  int v11; // ebp
  int v12; // eax
  __int64 v13; // rax

  v5 = sub_1800B8AC0(0x90uLL);
  if ( v5 )
    v6 = sub_1800DAD8C(v5, a3);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 40);
    if ( v7 )
    {
      v9 = *(_QWORD *)(v7 + 128);
      if ( v9 )
      {
        v10 = *(_QWORD *)(v9 + 128);
        v11 = sub_1800DAD1C(*(_QWORD *)(v7 + 128));
        while ( v10 )
        {
          v12 = sub_1800DAD1C(v10);
          v10 = *(_QWORD *)(v10 + 128);
          v11 += v12;
        }
        v13 = *(_QWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 32) -= v11;
        *(_DWORD *)(v13 + 136) |= 2u;
        v7 = *(_QWORD *)(a1 + 40);
      }
      sub_1803AE9CC(v7, v6);
      if ( *(_DWORD *)(a1 + 68) )
      {
        *(_DWORD *)(a1 + 68) = 0;
        *(_DWORD *)(v6 + 136) |= 1u;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v6;
    }
    *(_DWORD *)(a1 + 32) += sub_1800DAD1C(v6);
    *(_DWORD *)(a1 + 64) = 0;
    *(_QWORD *)(a1 + 40) = v6;
  }
  return v6 == 0 ? 0x8007000E : 0;
}
