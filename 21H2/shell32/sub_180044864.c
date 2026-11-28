/*
 * XREFs of sub_180044864 @ 0x180044864
 * Callers:
 *     sub_18004445C @ 0x18004445C (sub_18004445C.c)
 * Callees:
 *     sub_18004499C @ 0x18004499C (sub_18004499C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_180121778 @ 0x180121778 (sub_180121778.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180044864(char a1, char a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdi
  __int64 v12; // rax
  unsigned int v13; // esi
  signed __int64 v14; // rax
  int v15; // ecx
  signed __int64 v16; // rtt
  __int64 v18; // [rsp+20h] [rbp-28h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  *a4 = 0LL;
  v6 = 0LL;
  v18 = 0LL;
  v8 = sub_180114470(2360LL, &unk_180704D38);
  v11 = 0LL;
  if ( v8
    && (LOBYTE(v10) = a2, LOBYTE(v9) = a1, v12 = sub_18004499C(v8, v9, v10), v18 = v12, v6 = v12, (v11 = v12) != 0) )
  {
    *a4 = v12 + 8;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v12 + 8) + 8LL))(v12 + 8);
    v13 = 0;
  }
  else
  {
    v13 = -2147024882;
    sub_1800D1940(
      retaddr,
      4084LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      2147942414LL);
  }
  if ( v11 )
  {
    v14 = *(_QWORD *)(v6 + 64);
    while ( v14 >= 0 )
    {
      if ( (_DWORD)v14 == 0x7FFFFFFF )
        return v13;
      v15 = v14 - 1;
      v16 = v14;
      v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 64), v14 - 1, v14);
      if ( v16 == v14 )
        goto LABEL_12;
    }
    v15 = sub_180121778(2 * v14 + 16);
LABEL_12:
    if ( !v15 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, 1LL);
      if ( qword_180701B38 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180701B38 + 16LL))(qword_180701B38);
    }
  }
  return v13;
}
