/*
 * XREFs of sub_1800C8B84 @ 0x1800C8B84
 * Callers:
 *     sub_1800C8B30 @ 0x1800C8B30 (sub_1800C8B30.c)
 *     sub_1801DEA94 @ 0x1801DEA94 (sub_1801DEA94.c)
 * Callees:
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_1800C9130 @ 0x1800C9130 (sub_1800C9130.c)
 *     sub_1800C9A74 @ 0x1800C9A74 (sub_1800C9A74.c)
 *     sub_1800CA16C @ 0x1800CA16C (sub_1800CA16C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1800C8B84(__int64 a1, int a2, __int64 a3, int a4, size_t a5, int a6)
{
  size_t v11; // rdx
  void *v12; // rdi
  void *v13; // rcx
  __int128 v14; // [rsp+30h] [rbp-68h] BYREF
  __int128 v15; // [rsp+40h] [rbp-58h]

  if ( (unsigned __int8)sub_1800C9130(a1, a2, a3, a4, a5, a6) )
    return 1;
  v11 = a3 + a5 + 32;
  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( *(_BYTE *)(a1 + 58) )
      sub_1800C9A74(a1 + 24, v11);
  }
  else
  {
    v14 = 0LL;
    v15 = 0LL;
    if ( (unsigned __int8)sub_1800C9A74(&v14, v11 + 10) )
    {
      sub_1800CA16C(a1, v14, 0LL, v15 - v14);
      v12 = 0LL;
      v13 = *(void **)(a1 + 48);
      *(_QWORD *)(a1 + 48) = *((_QWORD *)&v15 + 1);
      if ( v13 )
        sub_18005EB70(v13);
      *(_BYTE *)(a1 + 58) = 1;
    }
    else
    {
      v12 = (void *)*((_QWORD *)&v15 + 1);
    }
    if ( v12 )
      sub_18005EB70(v12);
  }
  return sub_1800C9130(a1, a2, a3, a4, a5, a6);
}
