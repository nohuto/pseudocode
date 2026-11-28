/*
 * XREFs of sub_18008AD80 @ 0x18008AD80
 * Callers:
 *     sub_180156CF0 @ 0x180156CF0 (sub_180156CF0.c)
 *     sub_180156D00 @ 0x180156D00 (sub_180156D00.c)
 * Callees:
 *     sub_18008EA54 @ 0x18008EA54 (sub_18008EA54.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1800D8AE8 @ 0x1800D8AE8 (sub_1800D8AE8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008AD80(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64),
        __int64 (__fastcall ***a3)(_QWORD, const IID *, _QWORD *),
        int a4)
{
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(_QWORD, const IID *, _QWORD *); // rbp
  int v11; // esi
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(_QWORD, void *, __int64); // rbp
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(_QWORD, const IID *, _QWORD *); // rbp
  int v16; // ebx
  __int64 v17; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  if ( !a3 )
  {
    v16 = -2147024809;
    v19 = 4139LL;
    goto LABEL_16;
  }
  v8 = (_QWORD *)(a1 + 80);
  v9 = *(_QWORD *)(a1 + 80);
  v10 = **a3;
  if ( v9 )
  {
    *v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v11 = v10(a3, &riid, v8);
  if ( v11 >= 0 )
  {
    v12 = *(_QWORD *)(a1 + 136);
    v13 = **a2;
    if ( v12 )
    {
      *(_QWORD *)(a1 + 136) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v11 = v13(a2, &unk_18061F028, a1 + 136);
    if ( v11 < 0 )
    {
      v20 = 4142LL;
      goto LABEL_19;
    }
    *(_BYTE *)(a1 + 100) = a4 != 0;
    *(_QWORD *)(a1 + 72) = 0LL;
    if ( (int)sub_18008EA54(a3, a1 + 72) < 0 )
    {
      v11 = sub_1800D8AE8(a3, &unk_18061F078, &v21);
      if ( v11 < 0
        || (v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 40LL))(v21, a1 + 72),
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21),
            v11 < 0) )
      {
        v20 = 4145LL;
        goto LABEL_19;
      }
    }
    v14 = *(_QWORD *)(a1 + 2288);
    v15 = (*a3)[3];
    if ( v14 )
    {
      *(_QWORD *)(a1 + 2288) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v16 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *), _QWORD, void *, const IID *, __int64))v15)(
            a3,
            0LL,
            &unk_18061F088,
            &stru_18061F0F8,
            a1 + 2288);
    if ( v16 < 0 )
    {
      v19 = 4147LL;
    }
    else
    {
      v17 = sub_1800C51B0(24LL);
      *(_QWORD *)(a1 + 2240) = v17;
      if ( v17 )
        return 0LL;
      v16 = -2147024882;
      v19 = 4150LL;
    }
LABEL_16:
    sub_1800D1940(
      retaddr,
      v19,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (unsigned int)v16);
    return (unsigned int)v16;
  }
  v20 = 4141LL;
LABEL_19:
  sub_1800D1940(
    retaddr,
    v20,
    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
    (unsigned int)v11);
  return (unsigned int)v11;
}
