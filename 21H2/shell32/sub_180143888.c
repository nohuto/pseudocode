/*
 * XREFs of sub_180143888 @ 0x180143888
 * Callers:
 *     sub_18013F184 @ 0x18013F184 (sub_18013F184.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_180142FD8 @ 0x180142FD8 (sub_180142FD8.c)
 *     sub_1801434A0 @ 0x1801434A0 (sub_1801434A0.c)
 *     sub_180144854 @ 0x180144854 (sub_180144854.c)
 *     sub_180147390 @ 0x180147390 (sub_180147390.c)
 *     sub_18014866C @ 0x18014866C (sub_18014866C.c)
 */

// Hidden C++ exception states: #wind=3
int __fastcall sub_180143888(__int64 a1, __int64 a2)
{
  char v4; // r14
  __int64 v5; // rbx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  volatile signed __int32 *v9; // rsi
  int result; // eax
  Concurrency::details::platform *v11; // rcx
  int v12; // eax
  unsigned int v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h]
  __int64 v15; // [rsp+40h] [rbp-28h]
  char v16; // [rsp+48h] [rbp-20h]

  v4 = 0;
  v5 = a1 + 24;
  v14 = a1 + 24;
  sub_180147390(a1 + 24);
  v6 = *(_QWORD **)(a1 + 104);
  if ( v6 )
  {
    v7 = 0LL;
    while ( 1 )
    {
      v8 = v6[1];
      if ( *v6 == a2 )
        break;
      v7 = v6;
      v6 = (_QWORD *)v6[1];
      if ( !v8 )
        goto LABEL_12;
    }
    if ( v7 )
      v7[1] = v8;
    else
      *(_QWORD *)(a1 + 104) = v8;
    if ( !v6[1] )
      *(_QWORD *)(a1 + 112) = v7;
    sub_18011498C(v6);
LABEL_12:
    v9 = (volatile signed __int32 *)(a2 + 16);
    _InterlockedExchange((volatile __int32 *)(a2 + 16), 2);
    sub_180144854(a2);
    v5 = v14;
  }
  else
  {
    v4 = 1;
    v9 = (volatile signed __int32 *)(a2 + 16);
  }
  result = sub_18014866C(v5);
  if ( v4 )
  {
    v13 = 0;
    result = sub_180142FD8(v9, (signed __int32 *)&v13, 1, 5, 5);
    if ( v13 > 3 )
    {
      result = Concurrency::details::platform::GetCurrentThreadId(v11);
      if ( v13 != result && _InterlockedExchange(v9, 2) != 3 )
      {
        v15 = a2 + 96;
        sub_180147390(a2 + 96);
        v16 = 1;
        while ( !*(_BYTE *)(a2 + 176) )
        {
          v12 = Cnd_wait((_Cnd_t)(a2 + 24), (_Mtx_t)(a2 + 96));
          sub_1801434A0(v12);
        }
        return sub_18014866C(a2 + 96);
      }
    }
  }
  return result;
}
