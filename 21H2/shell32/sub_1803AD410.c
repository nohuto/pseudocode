/*
 * XREFs of sub_1803AD410 @ 0x1803AD410
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006D170 @ 0x18006D170 (sub_18006D170.c)
 *     sub_18006D1A0 @ 0x18006D1A0 (sub_18006D1A0.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1803AD264 @ 0x1803AD264 (sub_1803AD264.c)
 *     sub_1803AE9CC @ 0x1803AE9CC (sub_1803AE9CC.c)
 *     sub_1803AEA10 @ 0x1803AEA10 (sub_1803AEA10.c)
 */

__int64 __fastcall sub_1803AD410(__int64 a1, void **a2)
{
  LPVOID v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  LPVOID *v7; // r14
  int v8; // esi
  LPVOID v9; // r12
  __int64 i; // rbp
  LPVOID v11; // rbp
  __int64 j; // rdi
  LPVOID v14; // [rsp+60h] [rbp+18h] BYREF

  v4 = sub_1800B8AC0(0x48uLL);
  v14 = v4;
  if ( v4 )
    v5 = sub_18006D1A0((__int64)v4);
  else
    v5 = 0LL;
  if ( v5 && (v6 = *(_QWORD *)(a1 + 40)) != 0 )
  {
    v7 = (LPVOID *)(v5 + 40);
    v8 = sub_1803AD264(v6, (_QWORD *)(v5 + 40));
    if ( v8 < 0 )
      goto LABEL_19;
    v9 = *v7;
    *(_DWORD *)(v5 + 32) = *(_DWORD *)(a1 + 32);
    for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 128LL); i && (int)sub_1803AD264(i, &v14) >= 0; i = *(_QWORD *)(i + 128) )
    {
      sub_1803AE9CC(v9, v14);
      v9 = v14;
    }
    v11 = *v7;
    for ( j = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 120LL); j && (int)sub_1803AD264(j, &v14) >= 0; j = *(_QWORD *)(j + 120) )
    {
      sub_1803AEA10(v11, v14);
      v11 = v14;
    }
    *(_QWORD *)(v5 + 56) = v11;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 >= 0 )
  {
    QISearch((void *)v5, &stru_1805B8660, &stru_18061C8D8, a2);
    goto LABEL_20;
  }
LABEL_19:
  *a2 = 0LL;
LABEL_20:
  if ( v5 )
    sub_18006D170((volatile signed __int32 *)v5);
  return (unsigned int)v8;
}
